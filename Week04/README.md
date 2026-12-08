# Week 04 — OBJ Import, StaticMesh and Multiple Viewport Rendering

> Wavefront OBJ를 읽어 정적 메시로 렌더링하고, 4분할 다중 뷰포트 에디터를 만든 주.

## 학습 목표
- OBJ 포맷 파싱과 엔진 자료구조로의 변환 (Raw → Cooked)
- Blender ↔ 엔진 리소스 파이프라인
- StaticMesh 렌더링, 다중 머티리얼(섹션)
- 다중 뷰포트(Perspective + Orthographic)

## 주요 구현
- **Editor & Rendering**: `UStaticMeshComp` 배치/변형, 드롭다운으로 메시 에셋 지정, `StaticMeshShader.hlsl`, 다중 머티리얼, 가로·세로 스플리터(`SSplitterH/V`)로 4분할 뷰포트(크기 `editor.ini` 저장), 퍼스펙티브 카메라 정보 씬 저장
- **Engine Core**: `TObjectIterator`, `FObjImporter`(OBJ/MTL 파싱), `FObjManager`(에셋 캐시), `UStaticMesh`, 컴포넌트 직렬화
- 선택: OBJ 바이너리 베이크(`FArchive`), OBJ Viewer 빌드 구성, `stat fps/memory` 오버레이, UV 스크롤

## 엔진 / 빌드
| 항목 | 내용 |
|---|---|
| 소스 | [`Engine/`](Engine) |
| 빌드 | `premake5.lua` → 프로젝트 생성 후 Visual Studio로 빌드 |
| 제외된 파일 | 68MB 한글 폰트 아틀라스(`KoreanFullAtlas.uasset`) — 용량 문제로 저장소에서 제외, 실행 파일에는 포함 |
| 원본 팀 저장소 | https://github.com/chsportfor/GameLabWeek4 |
| 실행 파일 | [Release week04](https://github.com/chsportfor/JungleGameTechLab/releases/tag/week04) |

## 핵심 키워드
Raw/Cooked Data · StaticMesh · Material · Texture · RSSetViewports · Iterator · Wavefront OBJ · Parser · Serializer · Multiple Configuration
