# Week 09 — Make sure to delegate (Game Jam #3) / Week 09+ — Light, Camera, Action!

> LuaJIT 스크립팅으로 게임을 만들고(9), 카메라 연출과 타격감을 더한(9+) 주.

## Week 09 — Make sure to delegate
- 지금까지 만든 컴포넌트로 게임 구현, 게임 룰·로직은 최대한 Lua로
- LuaJIT(+ sol2) 엔진 통합, `template.lua`(BeginPlay / EndPlay / Tick / OnOverlap)
- 액터별 스크립트 생성 · 외부 편집기 열기 · Hot Reload
- Delegate(가변 인자), Coroutine(yield/resume)
- Box / Capsule / Sphere 충돌 컴포넌트, Hit · Overlap 이벤트
- 시작·끝·재시작·스코어 필수

## Week 09+ — Light, Camera, Action!
- `APlayerCameraManager`, `UCameraModifier` (UE 카메라 시스템 구조)
- Camera Shake, Letter Box, Fade In/Out, Spring Arm, Camera Transition
- 타격감: Hit Stop, Slomo, Knock back
- 게임 내 팀 번호·팀원 이름 등장, Release_StandAlone 빌드 제출
- 선택: Gamma Correction, Vignetting

## 엔진 / 빌드 — Hitori Engine
| 항목 | 내용 |
|---|---|
| 소스 | [`Engine/`](Engine) |
| 빌드 | `Engine/SlnGenerator.bat`(premake) → `Hitori.slnx`, vcpkg 매니페스트(`vcpkg.json`) |
| 제외된 파일 | `Assets/Models`, `TestExport` (외부 모델·내보내기 사본) |
| 원본 팀 저장소 | https://github.com/OOKSUNG/JUNGLE_TechLab4_Week9_Team1 |
| 실행 파일 | 이 주차는 별도 Release 압축이 없습니다 |

## 핵심 키워드
Lua · JIT · sol2 · Hot Reload · Overlap/Hit · Variadic Argument · Delegate · Coroutine · PlayerCameraManager · Bezier · Hit Stop · Slomo
