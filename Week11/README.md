# Week 11 — Let's go, move!

> FBX 애니메이션 커브를 읽어 본 애니메이션, 블렌딩, 상태 머신, GPU 스키닝까지 구현한 주.

## 학습 목표
- FBX Anim Curve와 Bone Animation
- Skeleton · SkeletalMesh · AnimSequence의 역할
- 애니메이션 블렌딩(SequencePlayer, Two-Way Blend, BlendSpace1D)
- Animation State Machine (Locomotion / Attack / Hit, Any State 전환)
- CPU vs GPU Skinning

## 주요 구현
- **Editor**: Animation Sequence Viewer(타임라인 재생 컨트롤), Anim Notify
- **Engine Core**: `FbxAnimStack/Layer/Curve/Time` → 자체 키 애니메이션, AnimSequence · AnimInstance, BlendSpace1D(속력으로 Idle/Walk/Run 보간), 상태 머신, GPU Skinning + CPU/GPU 전환 콘솔 명령과 성능 Stat
- 선택: Root Motion, 점프 상태, Bone Weight Heatmap, 역재생, Lua 상태 머신, 프로퍼티 리플렉션

## 엔진 / 빌드 — Hitori Engine
| 항목 | 내용 |
|---|---|
| 소스 | [`Engine/`](Engine) |
| 빌드 | `Engine/SlnGenerator.bat`(premake) → `Hitori.slnx` |
| 외부 의존성 | **Autodesk FBX SDK** — 재배포 불가라 저장소에서 제외. 설치 후 `Source/ThirdParty/FBX`에 include/lib 배치 |
| 제외된 파일 | `Assets/Models` (Unreal 마네킹, 게임·애니 캐릭터 등 외부 모델) |
| 원본 팀 저장소 | https://github.com/songkuk1/GameTechLabWeek11 |
| 실행 파일 | [Release week11](https://github.com/chsportfor/JungleGameTechLab/releases/tag/week11) |

## 핵심 키워드
Track · Curve · Bone Animation · Quaternion · Blending · BlendSpace · Finite State Machine · GPU Skinning · Anim Notify · Root Motion
