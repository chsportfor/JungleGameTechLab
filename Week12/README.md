# Week 12 — Dance of the Dust

> 반투명 렌더링과 파티클 시스템·에디터, 그리고 크래시 덤프·심볼 서버를 만든 주.

## 학습 목표
- 반투명(Translucent) 렌더링, 알파 블렌드, 렌더링 순서
- Sprite / Mesh 파티클, 대량 입자를 위한 자료구조·정렬(Align)
- 모듈 기반 파티클 생성·소멸·제어, 파티클 에디터
- MiniDump(`.dmp`)와 `.pdb`의 관계, 심볼 서버 구축

## 주요 구현
- **Editor & Rendering**: Particle System Editor(Sprite · Mesh Emitter), Particle System Component 배치·렌더링, Show Flag · Stat
- **Engine Core**: Particle System(모듈, Payload, 동적 버텍스 버퍼), MiniDump + `CauseCrash` 콘솔 명령, `symstore`/`srctool`/`pdbstr`로 심볼 서버
- 선택: 파티클 LOD, 파티클 충돌 이벤트, Beam · Ribbon Emitter

## 엔진 / 빌드 — Hitori Engine
| 항목 | 내용 |
|---|---|
| 소스 | [`Engine/`](Engine) |
| 빌드 | `Engine/SlnGenerator.bat`(premake) → `Hitori.slnx`, 패키징 `Package.bat`, 심볼 `PublishSymbol.bat` |
| 외부 의존성 | **Autodesk FBX SDK** — 저장소에서 제외, 설치 후 `Source/ThirdParty/FBXSDK`에 배치 |
| 제외된 파일 | `Assets/Models` (외부 모델) |
| 원본 팀 저장소 | https://github.com/kimpro4214/Techlab4_Week12_Team5 |
| 실행 파일 | [Release week12](https://github.com/chsportfor/JungleGameTechLab/releases/tag/week12) |

## 핵심 키워드
Module · Cascade · LifeTime · Payload · Dynamic Vertex Buffer · Sprite/Mesh Emitter · Blend State · Spawn/Kill · MiniDump · Symbol Server
