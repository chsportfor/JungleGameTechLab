#include <fbxsdk.h>
#include <cmath>
#include <cstdio>
#include <filesystem>

void Prepare(FbxNode* Node, FbxScene* Scene, const char* TexturePath)
{
    if (auto* Mesh=Node->GetMesh())
    {
        auto* UV=Mesh->GetElementUV(0);
        if(!UV) UV=Mesh->CreateElementUV("map1");
        UV->SetName("map1");
        UV->SetMappingMode(FbxGeometryElement::eByPolygonVertex);
        UV->SetReferenceMode(FbxGeometryElement::eDirect);
        UV->GetDirectArray().Clear();
        UV->GetIndexArray().Clear();
        for(int p=0;p<Mesh->GetPolygonCount();++p)
        {
            for(int c=0;c<Mesh->GetPolygonSize(p);++c)
            {
                auto P=Mesh->GetControlPointAt(Mesh->GetPolygonVertex(p,c));
                FbxVector4 N;
                Mesh->GetPolygonVertexNormal(p,c,N);
                FbxVector2 Coord;
                if(std::abs(N[0])>.5) Coord=FbxVector2(P[2]+.5,P[1]+.5);
                else if(std::abs(N[1])>.5) Coord=FbxVector2(P[0]+.5,P[2]+.5);
                else Coord=FbxVector2(P[0]+.5,P[1]+.5);
                UV->GetDirectArray().Add(Coord);
            }
        }
        auto* Material=FbxCast<FbxSurfacePhong>(Node->GetMaterial(0));
        if(!Material)
        {
            Node->RemoveAllMaterials();
            Material=FbxSurfacePhong::Create(Scene,"UV_Checker_Material");
            Node->AddMaterial(Material);
        }
        Material->SetName("UV_Checker_Material");
        Material->Diffuse.Set(FbxDouble3(1,1,1));
        Material->DiffuseFactor.Set(1);
        auto* Texture=FbxFileTexture::Create(Scene,"UV_Checker");
        Texture->SetFileName(TexturePath);
        Texture->SetRelativeFileName("UV_Checker.png");
        Texture->SetTextureUse(FbxTexture::eStandard);
        Texture->SetMappingType(FbxTexture::eUV);
        Texture->SetMaterialUse(FbxFileTexture::eModelMaterial);
        Texture->UVSet.Set("map1");
        Material->Diffuse.ConnectSrcObject(Texture);
        auto* Mapping=Mesh->GetElementMaterial(0);
        if(!Mapping) Mapping=Mesh->CreateElementMaterial();
        Mapping->SetMappingMode(FbxGeometryElement::eAllSame);
        Mapping->SetReferenceMode(FbxGeometryElement::eIndexToDirect);
        Mapping->GetIndexArray().Clear();
        Mapping->GetIndexArray().Add(0);
        Node->LclTranslation.Set(FbxDouble3(0,0,0));
        Node->LclRotation.Set(FbxDouble3(0,0,0));
        Node->LclScaling.Set(FbxDouble3(1,1,1));
    }
    for(int i=0;i<Node->GetChildCount();++i) Prepare(Node->GetChild(i),Scene,TexturePath);
}

int main()
{
    auto* Manager=FbxManager::Create();
    Manager->SetIOSettings(FbxIOSettings::Create(Manager,IOSROOT));
    auto* Scene=FbxScene::Create(Manager,"TexturedCube");
    auto* Importer=FbxImporter::Create(Manager,"");
    if(!Importer->Initialize("Assets/Models/FBXTest/assimp_phong_cube.fbx",-1,Manager->GetIOSettings()) || !Importer->Import(Scene))return 1;
    FbxGeometryConverter Converter(Manager);
    if(!Converter.Triangulate(Scene,true))return 2;
    const auto TexturePath=std::filesystem::absolute("Assets/Models/FBXTextureTest/UV_Checker.png").generic_string();
    Prepare(Scene->GetRootNode(),Scene,TexturePath.c_str());
    auto* Exporter=FbxExporter::Create(Manager,"");
    const char* Output="Assets/Models/FBXTextureTest/TexturedCube.fbx";
    if(!Exporter->Initialize(Output,-1,Manager->GetIOSettings()) || !Exporter->Export(Scene))
    {std::printf("Export failed: %s\n",Exporter->GetStatus().GetErrorString());return 3;}
    std::printf("Exported %s\n",Output);
    Manager->Destroy();
}
