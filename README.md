# Outbreak: Extraction

Co-op PvE survival extraction shooter — **Voracity Studios**.
**Engine:** Unreal Engine 5.6 · **Language:** C++ + Blueprints · **Platform:** Windows / Steam (first).

> Status: **Week 1 — Foundation.** C++ scaffold and first-person controller source are present; editor-created input, Blueprint, and greybox assets are still required.
> Weapons, AI, inventory, extraction and co-op arrive in later phases.

---

## First-time setup

1. Install **Unreal Engine 5.6** (Epic Games Launcher).
2. Install **Git LFS** once on your machine:
   ```
   git lfs install
   ```
3. Clone the repo, then in the project folder:
   ```
   git lfs pull
   ```
4. **Right-click `OutbreakExtraction.uproject` → Generate Visual Studio project files.**
5. Open the generated `.sln`, select **Development Editor | Win64**, and build `OutbreakExtractionEditor`.
6. Open the project in Unreal Editor. The repository intentionally contains no generated Blueprint/Input assets yet; complete `docs/week-1-editor-completion.md` before expecting playable controls.

## Controls (default mapping context)

| Action  | Key            |
|---------|----------------|
| Move    | W A S D        |
| Look    | Mouse          |
| Jump    | Space          |
| Sprint  | Left Shift     |
| Crouch  | Left Ctrl      |

> Input assets (`IMC_Default`, `IA_Move`, etc.) are **not included as `.uasset` files** in this repository yet. Create them in `Content/Input` by following `docs/week-1-editor-completion.md`, then assign them on `BP_PlayerCharacter`.

## Project layout

```
OutbreakExtraction.uproject
Config/            Engine / Game / Input .ini settings
Content/           Assets, organised by category (see docs/naming-conventions.md)
Source/            C++ modules
  OutbreakExtraction/
    Public/Core/   OEGameMode public header
    Public/Player/ OEPlayerCharacter public header
    Private/Core/  OEGameMode implementation
    Private/Player/OEPlayerCharacter implementation
docs/              Conventions + progress reports
```

## Conventions & workflow
See [docs/naming-conventions.md](docs/naming-conventions.md). One feature branch per task, PR into `develop`, lead reviews before merge.
