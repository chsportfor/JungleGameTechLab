# Week 08 — Where there is light, there is also shadow

> 라이트 시점 Shadow Mapping과 그 아티팩트를 다룬 주.

## 학습 목표
- 라이트 관점 Shadow Map 원리와 구현
- Shadow Acne, Bias, Peter Panning 같은 아티팩트 해결
- 다중 광원에서의 그림자 중첩·해상도 문제

## 주요 구현
- 라이트 타입별 Shadow Map — Directional 1장(Ortho), Spot 1장(Persp), Point 6장(큐브)
- Directional 1개 + Point/Spot 여러 개 동시 지원
- `CastShadow` / `ReceiveShadow`로 Caster·Receiver 제어(Receive는 Uber 셰이더)
- Shadow Map 해상도 변경, 라이트 속성 창에서 Depth Map 확인
- PCF 소프트 섀도, Show Flag · Stat(메모리, 라이트 개수)
- 선택: VSM, Cascaded Shadow Map, Shadow Atlas, 캐싱·갱신 생략 최적화, PCSS

## 엔진 / 빌드 — Hitori Engine
| 항목 | 내용 |
|---|---|
| 소스 | [`Engine/`](Engine) |
| 빌드 | `Engine/SlnGenerator.bat`(premake) → `Hitori.slnx` |
| 제외된 파일 | `Assets/Models` (외부·팬메이드 모델) |
| 원본 팀 저장소 | https://github.com/taehun01/techlab_week8 |
| 실행 파일 | [Release week08](https://github.com/chsportfor/JungleGameTechLab/releases/tag/week08) |

## 핵심 키워드
Depth Buffer · Constant/Slope-Scaled Bias · Cube Map · PCF · PCSS · Umbra/Penumbra · Cascaded Shadow · Shadow Atlas · TextureCubeArray
