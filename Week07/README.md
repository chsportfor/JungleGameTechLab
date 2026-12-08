# Week 07 — Let There Be Light

> Forward Shading으로 Ambient·Directional·Point·Spot 라이트와 Uber 셰이더를 만든 주.

## 학습 목표
- Per-Vertex / Per-Pixel 라이팅
- Ambient, Directional, Point, Spot 라이트의 원리
- Light Culling, Uber Shader

## 주요 구현
- Light Component + 라이트 색으로 칠한 아이콘 스프라이트
- 라이트별 와이어프레임 시각화(방향 화살표, 반경, Inner/Outer 콘)
- `UberLit.hlsl` 하나로 Gouraud · Lambert · Blinn-Phong — 뷰 모드 Lit_Gouraud / Lit_Lambert / Lit_Phong / Unlit
- 노멀 매핑(탄젠트 공간), World Normal 뷰 모드
- Tile-based Light Culling

## 엔진 / 빌드
| 항목 | 내용 |
|---|---|
| 소스 | [`Engine/`](Engine) |
| 빌드 | `Engine/GenerateProjects.bat`(premake) → `WEEK7TEAM5.slnx` |
| 원본 팀 저장소 | https://github.com/rurain7763/WEEK7TEAM5 |
| 실행 파일 | [Release week07](https://github.com/chsportfor/JungleGameTechLab/releases/tag/week07) |

## 핵심 키워드
Uber Shader · Preprocessor Definition · Cone · Radius · Saturate · Normal Map · Tangent Space · Tile-based Culling · Intensity
