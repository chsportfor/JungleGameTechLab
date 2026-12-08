# Week 05 — Brute Force Competition (Game Jam #2)

> StaticMeshComponent 5만 개(50×50×20) 씬에서 FPS와 피킹 속도를 겨룬 최적화 대회.

## 과제 요약
- 표준 씬/메시로 렌더링 FPS(ms)와 Picking 소요 시간(ms)을 측정해 순위 경쟁
- 화면 좌상단에 해상도, FPS/프레임 시간, 마지막·누적 피킹 시간과 횟수 표시
- **제약**: 인스턴싱(`DrawInstanced` 계열) 금지 — 메시마다 Draw Call, 피킹이 틀리면 0점, 카메라 정지 시 캐시 재사용 금지(완전 실시간)

## 주요 구현 포인트
- 프러스텀 컬링, 공간 분할(BVH / Octree / K-d tree)로 렌더링·피킹 대상 축소
- SIMD 수학, 렌더 상태 정렬로 상태 변경 최소화
- `FScopeCycleCounter`(RAII) 기반 성능 측정, PIX 프로파일링

## 엔진 / 빌드 — Hitori Engine
| 항목 | 내용 |
|---|---|
| 소스 | [`Engine/`](Engine) |
| 빌드 | `Engine/SlnGenerator.bat`(premake) → `Hitori.slnx` |
| 제외된 파일 | `Assets/Models` (외부·팬메이드 모델) |
| 원본 팀 저장소 | https://github.com/Seokwon-Park/Techlab4_Week05_Team5 |
| 실행 파일 | [Release week05](https://github.com/chsportfor/JungleGameTechLab/releases/tag/week05) |

## 핵심 키워드
Frustum Culling · Scene Graph · SIMD · BVH · Octree · K-d tree · RAII · Performance Profiling · Sorting · Draw Call · Render State
