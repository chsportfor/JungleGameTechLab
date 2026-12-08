# Week 01 — 게임 테크랩 입성 (Game Jam #1)

> 입학시험 결과물을 바탕으로 팀 단위로 작은 게임을 완성하는 첫 게임잼.

## 과제 요약
- 입학시험에서 만든 결과물을 기반으로 장르 제약 없이 게임을 제작
- 키보드/마우스 입력, 시작·끝·재시작, 크레딧(팀원 이름) 표시가 필수
- 선택: 사운드·이펙트, 게임에 어울리는 UI, 스코어/리더보드, 게임패드 지원
- 결과물: Stand-alone 빌드 + 설명 문서 + 5분 시연 중심 발표

## 우리 팀 결과물 — 2D 물리 알까기
- C++17 · Win32 · DirectX 11 (DirectXTK SpriteBatch) · FMOD · ImGui
- 직접 만든 2D 충돌 처리(원-원, 원-벽, 충격량 기반 반응)
- 자체 UI 프레임워크(`UUI`), 씬 매니저, 사운드/이펙트 매니저

## 엔진 / 빌드
| 항목 | 내용 |
|---|---|
| 소스 | [`Engine/`](Engine) |
| 솔루션 | `Engine/Project1.sln` (Visual Studio) |
| 외부 의존성 | NuGet `directxtk_desktop_win10` — 솔루션 열면 패키지 복원 |
| 원본 팀 저장소 | https://github.com/Hminnim/GameTechLabWeek1 |
| 실행 파일 | [Release week01](https://github.com/chsportfor/JungleGameTechLab/releases/tag/week01) |

## 핵심 키워드
Win32 메시지 루프 · GetAsyncKeyState · 2D 충돌 · 게임 루프 · 사운드 출력
