# Week 13 — DOF²

> 두 개의 DOF — Degrees of Freedom(강체 물리)과 Depth of Field(피사계 심도)를 다룬 주.

## 학습 목표
- PhysX 4.1 SDK 빌드 및 엔진 통합 (Rigid Body, Joint, Constraint)
- Physics Asset과 랙돌, 자동차(Vehicle) 시뮬레이션
- 후처리 Depth of Field (Focal, Aperture/F-Stop)

## 주요 구현
- **Editor & Rendering**: Physics Asset Editor, 랙돌 시뮬레이션(디버그 바디 렌더링, Show Flag · Stat), 나만의 자동차, Depth of Field
- **Engine Core**: PhysX SDK 빌드(VS2022 대응), `UPhysicsAsset`, StaticMesh · SkeletalMesh용 Physics Body
- 선택: NvCloth(CUDA) 천 시뮬레이션

## 엔진 / 빌드 — Hitori Engine
| 항목 | 내용 |
|---|---|
| 소스 | [`Engine/`](Engine) |
| 빌드 | `Engine/SlnGenerator.bat`(premake) → `Hitori.slnx`, 패키징 `Package.bat` |
| 외부 의존성 | PhysX 4.1, NvCloth 1.1.6 — 미리 빌드된 lib은 저장소에서 제외, `Engine/Setup` 참고해 직접 빌드 |
| 제외된 파일 | `Assets/Models`, `Assets/FBX` (외부 모델·차량) |
| 원본 팀 저장소 | https://github.com/grukall/Week13_Team7 |
| 실행 파일 | [Release week13](https://github.com/chsportfor/JungleGameTechLab/releases/tag/week13) |

## 핵심 키워드
Degree of Freedom · Constraint · PxJoint 계열 · Physical Material · simulate · PVD · Character Controller · NvCloth · Depth of Field · Focal · Aperture
