# Week 10 — More Than Just Weight / Week 10+ — Decal

> FBX SDK를 통합해 스켈레탈 메시를 CPU 스키닝으로 그리고(10), 프로젝션 데칼을 구현한(10+) 주.

## Week 10 — More Than Just Weight
- FBX SDK 통합과 FBX 자료구조 이해
- Bone · Weight · Vertex Skinning, CPU Skinning으로 Reference Pose(T-Pose) 렌더링
- FBX 머티리얼의 BaseColor · Normal 텍스처 사용, SkeletalMesh Show Flag
- 에디터 내장 SkeletalMesh Viewer — 본 계층 트리, 선택 본 기즈모
- `USkeletalMeshComponent`
- 선택: FBX StaticMesh 임포트, FBX 바이너리 베이크

## Week 10+ — Decal
- Forward Rendering 기반 Projection Decal
- Decal Fade In/Out
- 데칼 볼륨과 메시 교차(AABB vs OBB, SAT), Broad/Narrow Phase
- 선택: Billboard + Decal로 가짜 Spot Light

## 엔진 / 빌드 — Hitori Engine
| 항목 | 내용 |
|---|---|
| 소스 | [`Engine/`](Engine) |
| 빌드 | `Engine/SlnGenerator.bat`(premake) → `Hitori.slnx`, vcpkg 매니페스트 |
| 제외된 파일 | `Assets/Models`, `TestExport` (외부 모델·내보내기 사본) |
| 원본 팀 저장소 | https://github.com/chsportfor/GameLabWeek10 |
| 실행 파일 | [Release week10](https://github.com/chsportfor/JungleGameTechLab/releases/tag/week10) |

## 핵심 키워드
Weight · Bone · Root Bone · Influence · FBX · Reference Pose · Skinning · Hierarchy · Decal Volume · OBB · SAT · NDC · discard
