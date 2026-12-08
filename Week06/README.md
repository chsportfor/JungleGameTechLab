# Week 06 — Editor Mode & PIE / Week 06+ — Clearing the Fog

> 액터-컴포넌트 구조와 Play In Editor를 만들고(6), 후처리 패스로 안개와 파이어볼 효과를 얹은(6+) 주.

## Week 06 — Editor Mode and PIE (Play In Editor)
- 에디터 모드와 PIE 모드의 차이, 다중 World 생성·소멸·실행
- `UWorld` / `ULevel` / `AActor` / `UActorComponent` 관계와 컴포넌트 패턴
- PIE 진입 시 월드 복제(Deep/Shallow Copy), Tick · BeginPlay · EndPlay
- `TextRenderComponent`(기존 UUID 텍스트를 컴포넌트화), `BillboardComponent`

## Week 06+ — Clearing the Fog
- 픽셀 셰이더와 멀티패스(후처리) 렌더링
- Scene Depth 뷰 모드
- `HeightFogComponent` — Exponential Height Fog + 기본 산란, Fog Show Flag
- `FireBallComponent` — 후처리로 일정 반경을 특정 색으로 밝히는 효과
- 선택: Rotating/Projectile Movement Component, FXAA

## 엔진 / 빌드 — Hitori Engine
| 항목 | 내용 |
|---|---|
| 소스 | [`Engine/`](Engine) |
| 빌드 | `Engine/SlnGenerator.bat`(premake) → `Hitori.slnx` |
| 제외된 파일 | `Assets/Models` (외부·팬메이드 모델) |
| 원본 팀 저장소 | https://github.com/Kimyoungkyun-jg/week6_team5 |
| 실행 파일 | [Release week06](https://github.com/chsportfor/JungleGameTechLab/releases/tag/week06) |

## 핵심 키워드
Play In Editor · Tick · Begin/End Play · Object Duplication · Component Pattern · Sprite · Pixel Shader · Height Fog · Full Screen Quad · Post Process
