#include <fbxsdk.h>
#include <cstdio>
#include "ReadFirstUVSet.h"

void Inspect(FbxNode* Node)
{
    if (FbxMesh* Mesh = Node->GetMesh())
    {
        std::printf("Mesh %s: points=%d polygons=%d materials=%d\n", Node->GetName(), Mesh->GetControlPointsCount(), Mesh->GetPolygonCount(), Node->GetMaterialCount());
        if(Mesh->GetControlPointsCount()>0)
        {
            auto Min=Mesh->GetControlPointAt(0),Max=Min;
            for(int p=1;p<Mesh->GetControlPointsCount();++p)
                for(int a=0;a<3;++a){auto V=Mesh->GetControlPointAt(p);Min[a]=std::min(Min[a],V[a]);Max[a]=std::max(Max[a],V[a]);}
            std::printf("local bounds=(%g,%g,%g)-(%g,%g,%g)\n",Min[0],Min[1],Min[2],Max[0],Max[1],Max[2]);
        }
        FbxStringList UVSets;
        Mesh->GetUVSetNames(UVSets);
        for (int i=0;i<UVSets.GetCount();++i) std::printf("UV set %d: %s\n",i,UVSets.GetStringAt(i));
        if(auto* UVElement=Mesh->GetElementUV(0))
            std::printf("UV element mapping=%d reference=%d direct=%d index=%d\n",UVElement->GetMappingMode(),UVElement->GetReferenceMode(),UVElement->GetDirectArray().GetCount(),UVElement->GetIndexArray().GetCount());
        if(UVSets.GetCount()>0)
        {
            int ValidUV=0,UnmappedUV=0,FallbackUV=0;
            double MinU=1e30,MaxU=-1e30,MinV=1e30,MaxV=-1e30;
            for(int p=0;p<Mesh->GetPolygonCount();++p) for(int c=0;c<Mesh->GetPolygonSize(p);++c)
            {
                FbxVector2 UV;bool Unmapped=false;
                bool Success=Mesh->GetPolygonVertexUV(p,c,UVSets.GetStringAt(0),UV,Unmapped);
                if(!Success && UVSets.GetStringAt(0)[0]=='\0')
                { Success=ReadFirstUVSet(Mesh,p,c,UV); Unmapped=!Success; if(Success)++FallbackUV; }
                if(Success&&!Unmapped)
                {++ValidUV;MinU=std::min(MinU,UV[0]);MaxU=std::max(MaxU,UV[0]);MinV=std::min(MinV,UV[1]);MaxV=std::max(MaxV,UV[1]);}
                if(Unmapped)++UnmappedUV;
            }
            std::printf("valid UV corners=%d unmapped=%d fallback=%d U=[%g,%g] V=[%g,%g]\n",ValidUV,UnmappedUV,FallbackUV,MinU,MaxU,MinV,MaxV);
        }
        auto* Element = Mesh->GetElementMaterial(0);
        if (Element)
        {
            std::printf("mapping=%d reference=%d count=%d\n", Element->GetMappingMode(), Element->GetReferenceMode(), Element->GetIndexArray().GetCount());
            for (int i=0;i<Element->GetIndexArray().GetCount();++i) std::printf(" %d", Element->GetIndexArray().GetAt(i));
            std::printf("\n");
        }
        int Triangles=0,MissingNormals=0,InvalidDefaultTangentCorners=0;
        double Agreement=0;
        for (int i=0;i<Mesh->GetPolygonCount();++i)
        {
            if (Mesh->GetPolygonSize(i)!=3) continue;
            ++Triangles;
            FbxVector4 N;
            if (!Mesh->GetPolygonVertexNormal(i,0,N)) ++MissingNormals;
            for(int c=0;c<3;++c)
            {
                FbxVector4 CornerNormal;
                if(Mesh->GetPolygonVertexNormal(i,c,CornerNormal))
                {
                    CornerNormal.Normalize();
                    FbxVector4 Tangent(1,0,0,0);
                    auto Orthogonal=Tangent-CornerNormal*CornerNormal.DotProduct(Tangent);
                    if(Orthogonal.DotProduct(Orthogonal)<1e-12)++InvalidDefaultTangentCorners;
                }
            }
            const auto A=Mesh->GetControlPointAt(Mesh->GetPolygonVertex(i,0));
            const auto B=Mesh->GetControlPointAt(Mesh->GetPolygonVertex(i,1));
            const auto C=Mesh->GetControlPointAt(Mesh->GetPolygonVertex(i,2));
            Agreement+=(B-A).CrossProduct(C-A).DotProduct(N);
        }
        std::printf("triangles=%d missingNormals=%d windingNormalAgreement=%g\n",Triangles,MissingNormals,Agreement);
        std::printf("default tangent degenerates at %d polygon corners\n",InvalidDefaultTangentCorners);
        for(int i=0;i<Node->GetMaterialCount();++i)
        {
            auto* Material=Node->GetMaterial(i);
            auto P=Material->FindProperty(FbxSurfaceMaterial::sDiffuse);
            auto Color=P.Get<FbxDouble3>();
            std::printf("material %d %s diffuse=%g,%g,%g textures=%d\n",i,Material->GetName(),Color[0],Color[1],Color[2],P.GetSrcObjectCount<FbxFileTexture>());
            for(int j=0;j<P.GetSrcObjectCount<FbxFileTexture>();++j)
            {
                auto* Texture=P.GetSrcObject<FbxFileTexture>(j);
                std::printf("diffuse file='%s' relative='%s' uv='%s'\n",Texture->GetFileName(),Texture->GetRelativeFileName(),Texture->UVSet.Get().Buffer());
            }
            auto NP=Material->FindProperty(FbxSurfaceMaterial::sNormalMap);
            std::printf("normal textures=%d\n",NP.GetSrcObjectCount<FbxFileTexture>());
        }
    }
    for(int i=0;i<Node->GetChildCount();++i) Inspect(Node->GetChild(i));
}

int main(int argc,char** argv)
{
    if(argc!=2)return 1;
    auto* Manager=FbxManager::Create();
    Manager->SetIOSettings(FbxIOSettings::Create(Manager,IOSROOT));
    auto* Importer=FbxImporter::Create(Manager,"");
    auto* Scene=FbxScene::Create(Manager,"Inspect");
    if(!Importer->Initialize(argv[1],-1,Manager->GetIOSettings()) || !Importer->Import(Scene))
    { std::printf("Import failed: %s\n",Importer->GetStatus().GetErrorString());return 2; }
    FbxGeometryConverter Converter(Manager);
    std::printf("Triangulate: %d\n",Converter.Triangulate(Scene,true));
    Inspect(Scene->GetRootNode());
    Manager->Destroy();
}
