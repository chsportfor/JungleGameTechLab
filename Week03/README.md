# Week 03 — Texture and Wireframe

> 텍스처 아틀라스로 글자를 그리고, 배치 라인·바운딩 박스·뷰 모드로 에디터의 기본기를 갖춘 주.

## 학습 목표
- 텍스처 매핑, UV 좌표, Sampler, 텍스처 아틀라스 이해
- 빌보드(Screen-Aligned Quad) 렌더링
- Vertex/Index Buffer 관계와 Batch Line 렌더링
- AABB 계산 및 렌더링, Scene Manager

## 주요 구현
- **Editor & Rendering**: 폰트 아틀라스 기반 실시간 문자열 빌보드(오브젝트 UUID 표시, Show Flag 토글), 배치 라인(월드 그리드 — 간격 `editor.ini` 저장), 프리미티브 AABB, UE 좌표계(Z-up) 전환, 윈도우 리사이즈, Wireframe/Lit/Unlit 뷰 모드, 카메라 감도 슬라이더
- **Engine Core**: `FName`(문자열 풀 + 인덱스 비교, 대소문자 무시), `UObject`에 Name 추가, `DECLARE_OBJECT` 매크로 기반 RTTI
- 선택: 한글 렌더링, SubUV 파티클, Blender 기초

## 엔진 / 빌드
| 항목 | 내용 |
|---|---|
| 소스 | [`Engine/`](Engine) |
| 솔루션 | `Engine/JungleEngine.sln` (EngineLib / EngineApp / UnitTest) |
| 외부 의존성 | NuGet 패키지 — 솔루션 열면 복원 |
| 원본 팀 저장소 | https://github.com/ksang9609/week3 |
| 실행 파일 | [Release week03](https://github.com/chsportfor/JungleGameTechLab/releases/tag/week03) |

## 핵심 키워드
Screen-Aligned Quad · SubUV · Texture Atlas · Batch Rendering · World Grid · AABB · UUID · Left-handed Coordinate · RTTI · Name Sub-system
