# Week 15 — The stage is set. Let the game begin! (Game Jam #4)

> 지금까지 만든 자체 엔진의 모든 컴포넌트를 동원해, 정글 대형 스크린에서 시연할 게임을 만든 마지막 게임잼.

## 과제 요약
- 구현된 모든 컴포넌트를 활용해 게임 제작, 게임 룰·로직은 최대한 Lua 스크립트로
- 시작·끝·재시작·스코어 필수, 키보드·마우스·게임패드 지원
- 조작법 안내 화면(Splash / Helper), 정글·기수·팀원 크레딧을 게임 콘텐츠로(예: 인트로 컷신)
- Editor 빌드와 Standalone 빌드 모두 제출

## 우리 팀 결과물 — Junglefinder (사진 퍼즐 게임)
- 사진을 찍고, 사진 속 장면을 월드에 실체화하거나 회전시켜 길을 잇고 배터리를 모아 텔레포터를 여는 1인칭 퍼즐
- 사진 영역대로 메시를 자르는 절단(Cut Solid) 베이크, 사진 시점 조명 고정, 사진 되감기
- 메인 메뉴 · 프롤로그 · 스테이지 허브, Lua 코루틴 기반 컷신
- 설계 문서: [`Engine/docs`](Engine/docs), 용어집: [`Engine/GLOSSARY.md`](Engine/GLOSSARY.md)

## 엔진 / 빌드 — Kurisu Engine
| 항목 | 내용 |
|---|---|
| 소스 | [`Engine/`](Engine) |
| 빌드 | `Engine/SlnGenerator.bat` → `Kurisu.slnx` |
| 외부 의존성 | PhysX · NvCloth 미리 빌드된 lib 중 1MB 이하만 포함, **FBX SDK 제외** — `Engine/Setup` 참고 |
| 제외된 파일 | `Content/Models`, `Content/FBX`, `EngineResources/Models`, 패키지 빌드, 1MB 넘는 `PhotoPuzzle` 베이크 데이터 |
| 원본 팀 저장소 | https://github.com/taehun01/techlab_week15 |
| 실행 파일 | [Release week15](https://github.com/chsportfor/JungleGameTechLab/releases/tag/week15) |

## 핵심 키워드
Lua Script · Sense of Hitting · Cut Scene
