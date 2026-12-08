# Krafton Jungle Game Tech Lab — 15주 자체 엔진 기록

크래프톤 정글 게임 테크랩 4기 1~15주차 동안 팀으로 만든 C++ / DirectX 11 자체 게임 엔진과 과제를 주차별로 정리한 저장소입니다.
매주 팀이 바뀌었고, 각 주차 폴더에는 그 주의 과제 요약(README)과 엔진 소스(`Engine/`)가 들어 있습니다.

| 주차 | 주제 | 핵심 내용 | 엔진 |
|---|---|---|---|
| [Week 01](Week01) | 게임 테크랩 입성 (Game Jam #1) | 입학시험 결과물로 2D 게임 완성 | Win32 + DX11 |
| [Week 02](Week02) | 2D World to 3D World | MVP 변환, 피킹, 기즈모, UObject | 자체 |
| [Week 03](Week03) | Texture and Wireframe | 폰트 아틀라스, 빌보드, 배치 라인, AABB, FName | JungleEngine |
| [Week 04](Week04) | OBJ Import, StaticMesh, Multi Viewport | OBJ 파서, StaticMesh, 4분할 뷰포트 | premake |
| [Week 05](Week05) | Brute Force Competition (Game Jam #2) | 5만 메시 FPS·피킹 최적화 대회 | Hitori |
| [Week 06](Week06) | Editor/PIE + Clearing the Fog | Actor·Component, PIE, Height Fog, 후처리 | Hitori |
| [Week 07](Week07) | Let There Be Light | 4종 라이트, Uber 셰이더, 노멀맵, 타일 컬링 | 자체 |
| [Week 08](Week08) | Where there is light, there is also shadow | Shadow Map, PCF, 바이어스 | Hitori |
| [Week 09](Week09) | Make sure to delegate (Game Jam #3) + Light, Camera, Action! | LuaJIT, Delegate, Coroutine, 카메라 연출, 타격감 | Hitori |
| [Week 10](Week10) | More Than Just Weight + Decal | FBX SDK, CPU 스키닝, SkeletalMesh Viewer, 데칼 | Hitori |
| [Week 11](Week11) | Let's go, move! | 본 애니메이션, BlendSpace, 상태 머신, GPU 스키닝 | Hitori |
| [Week 12](Week12) | Dance of the Dust | 파티클 시스템·에디터, MiniDump, 심볼 서버 | Hitori |
| [Week 13](Week13) | DOF² | PhysX 랙돌·차량, Depth of Field | Hitori |
| [Week 14](Week14) | Walk This Way | 지형 LOD·Splat, Heightfield, Recast/Detour | Kurisu |
| [Week 15](Week15) | The stage is set (Game Jam #4) | 자체 엔진으로 게임 완성 — *Junglefinder* | Kurisu |

## 실행 파일
주차별 실행 가능한 빌드(에셋 포함)는 [Releases](https://github.com/chsportfor/JungleGameTechLab/releases)에 `weekNN` 태그로 올라가 있습니다. (Week 09는 별도 빌드 없음)

## 이 저장소에서 뺀 것
원본 팀 프로젝트와 비교해 아래 항목은 용량·라이선스 문제로 저장소에 넣지 않았습니다.
- 빌드 산출물과 캐시: `.vs`, `x64`, `Intermediate`, `Binaries`, `Build/Bin`, `*.pdb`, `*.obj`, `*.exe`, NuGet/vcpkg 설치 폴더
- 외부·팬메이드 3D 모델: `Assets/Models`, `Assets/FBX`, `Content/FBX`, `SourceArt` 등
- Autodesk FBX SDK (재배포 불가) — Week 10~15 빌드 시 별도 설치 필요
- 1MB가 넘는 비코드 파일(텍스처, 사운드, 베이크 데이터, 큰 서드파티 lib)

따라서 저장소만으로는 일부 씬이 에셋 없이 열리거나 빌드에 서드파티 설치가 필요할 수 있습니다. 동작하는 결과물은 Releases의 빌드를 이용하세요.

## 기술 스택
C++17/20 · DirectX 11 · HLSL · Win32 · ImGui · premake · LuaJIT/sol2 · FBX SDK · PhysX 4.1 · NvCloth · Recast/Detour
