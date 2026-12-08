# Week 02 — 2D World to 3D World

> 2D에서 3D로 공간을 확장하고, 엔진 코어(UObject)의 바닥 공사를 시작한 주.

## 학습 목표
- 로컬 → 월드 → 뷰 → 투영(MVP) 변환의 수학적 의미 이해
- 프리미티브(Plane/Cube/Sphere)를 월드에 배치하고 씬을 JSON으로 저장/로드
- 마우스 좌표를 3D로 역투영해 오브젝트 피킹
- 기즈모 / 속성(Property) 창으로 Transform 편집, WASD + 우클릭 카메라
- 최상위 클래스 `UObject`와 엔진 코어 시스템 구축

## 주요 구현
- **Editor & Rendering**: `FVector`/`FVector4`/`FMatrix`, MVP 상수 버퍼, 카메라 이동·회전, 피킹 + 하이라이트, 월드/로컬 축 렌더링, 기즈모(이동/회전/스케일, Space로 모드 전환), Property·Stat 창(ImGui), `*.Scene` JSON 직렬화
- **Engine Core**: ImGui 콘솔(`UE_LOG`), UE 스타일 컨테이너/타입 별칭(`TArray`, `TMap`, `FString`, `int32`…), UUID 발급, `UObject` + `GUObjectArray`, new/delete 오버로딩으로 힙 메모리 추적
- 선택: RTTI(`IsA`), Object Factory, 윈도우 리사이즈 대응

## 엔진 / 빌드
| 항목 | 내용 |
|---|---|
| 소스 | [`Engine/`](Engine) |
| 솔루션 | `Engine/Week2.slnx` (Visual Studio 2022 17.13+ / 2026) |
| 원본 팀 저장소 | https://github.com/2eelee/TechlabWeek2 |
| 실행 파일 | [Release week02](https://github.com/chsportfor/JungleGameTechLab/releases/tag/week02) |

## 핵심 키워드
Vector · Matrix · Dot/Cross · Inverse · Model/View/Projection · Picking · Ray Casting · JSON Serialize · ImGui Property/Console
