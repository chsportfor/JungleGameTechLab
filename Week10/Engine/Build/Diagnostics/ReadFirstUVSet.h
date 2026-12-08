bool ReadFirstUVSet(FbxMesh* Mesh, int PolygonIndex, int PolygonVertexIndex, FbxVector2& OutUV)
	{
		const FbxGeometryElementUV* Element = Mesh->GetElementUV(0);
		if (!Element) return false;

		// 이름이 없는 UV 세트는 GetPolygonVertexUV의 이름 조회가 실패할 수 있어 배열로 읽는다.
		int MappingIndex = -1;
		switch (Element->GetMappingMode())
		{
		case FbxGeometryElement::eByControlPoint:
			MappingIndex = Mesh->GetPolygonVertex(PolygonIndex, PolygonVertexIndex);
			break;
		case FbxGeometryElement::eByPolygonVertex:
			MappingIndex = Mesh->GetPolygonVertexIndex(PolygonIndex) + PolygonVertexIndex;
			break;
		case FbxGeometryElement::eByPolygon:
			MappingIndex = PolygonIndex;
			break;
		case FbxGeometryElement::eAllSame:
			MappingIndex = 0;
			break;
		default:
			return false;
		}
		if (MappingIndex < 0) return false;

		int DirectIndex = MappingIndex;
		if (Element->GetReferenceMode() == FbxGeometryElement::eIndexToDirect)
		{
			if (MappingIndex >= Element->GetIndexArray().GetCount()) return false;
			DirectIndex = Element->GetIndexArray().GetAt(MappingIndex);
		}
		else if (Element->GetReferenceMode() != FbxGeometryElement::eDirect)
		{
			return false;
		}
		if (DirectIndex < 0 || DirectIndex >= Element->GetDirectArray().GetCount()) return false;
		OutUV = Element->GetDirectArray().GetAt(DirectIndex);
		return true;
	}

	