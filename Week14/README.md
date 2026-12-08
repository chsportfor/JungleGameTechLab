# Week 14 — Walk This Way

> 하이트맵 지형(Landscape)과 Recast/Detour 내비게이션으로 "걸어갈 수 있는 세상"을 만든 주.

## 주요 구현 — Editor & Rendering
- 16bit 하이트맵 → 청크 단위 지형 메시, 청크별 AABB 프러스텀 컬링, 중앙차분 노멀
- 거리 기반 LOD(Geo-mipmapping), LOD 경계 크랙 방지
- RGBA Splat Map 4레이어 블렌딩(albedo + normal), 타일링 UV와 Splat UV 분리
- 디버그 뷰: 와이어프레임, LOD 색상, NavMesh 오버레이, 경로 표시, 그려진 청크 수·드로우 콜 Stat

## 주요 구현 — Engine Core
- 지형 높이·노멀 조회, 마우스 지형 피킹 → 클릭 위치로 이동
- PhysX `PxHeightField` 충돌 (렌더링·CPU 질의·물리 좌표 일관성)
- Recast(NavMesh 생성) / Detour(경로 질의) 통합, Build Navigation
- 캐릭터·AI 길 찾기, 경로 없음 처리
- 선택: Foliage 자동 배치(인스턴싱), 레이어별 발자국 소리, 레벨 전환, 레벨 스트리밍(비동기 로딩)

## 엔진 / 빌드 — Kurisu Engine (크리스 1.0)
| 항목 | 내용 |
|---|---|
| 소스 | [`Engine/`](Engine) — 팀 README: [`Engine/README.md`](Engine/README.md) |
| 빌드 | `Engine/SlnGenerator.bat` → `Kurisu.slnx` |
| 외부 의존성 | PhysX · NvCloth · Recast 미리 빌드된 lib 중 1MB 이하만 포함, **FBX SDK 제외** — `Engine/Setup` 참고 |
| 제외된 파일 | `DefaultProject/Content/FBX`, `DefaultProject/SourceArt` (외부 캐릭터·씬 모델) |
| 원본 팀 저장소 | https://github.com/hhj-ini/WEEK14_TEAM6 |
| 실행 파일 | [Release week14](https://github.com/chsportfor/JungleGameTechLab/releases/tag/week14) |

## 핵심 키워드
Heightmap · Heightfield Collision · Geomipmapping · Crack Stitching · Splat Map · Central Difference · Walkable Slope · NavMesh · A* · Funnel Algorithm · dtNavMeshQuery
