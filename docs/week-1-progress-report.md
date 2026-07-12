# Outbreak: Extraction — Week 1 Progress Report

**Period:** July 10–13 · **Scope:** Foundation (setup, structure, first-person controller, test area)
**Engine:** Unreal Engine 5.6 · **Hours:** 10 · **All content this week is placeholder** (client-approved).

## Delivered

| # | Deliverable | Status |
|---|-------------|--------|
| 1 | UE 5.6 C++ project (`OutbreakExtraction.uproject`) with Enhanced Input plugin | ✅ Done |
| 2 | `.gitignore` (Unreal artefacts) + `.gitattributes` (Git LFS for binaries) | ✅ Done |
| 3 | Organised `Content/` folder structure + naming-conventions doc | ✅ Done |
| 4 | C++ first-person controller: walk / sprint / jump / crouch / look (Enhanced Input) | ✅ Done |
| 5 | `OEGameMode` spawning the Operator character | ✅ Done |
| 6 | Config (Engine/Game/Input) — default map, DX12, Lumen/VSM on, 4-player session cap | ✅ Done |
| 7 | Setup README + this report | ✅ Done |
| 8 | Greybox test map (`L_Greybox_TestArea`) | ⏳ Must be created in-editor (not present in repository) |
| 9 | Packaged Windows Development build | ⏳ Must be produced after editor setup and compile |

## Note on the two in-editor items
Items 8 and 9 require the Unreal editor GUI, which is done on the dev machine:
- **Greybox map:** blockout with walls, ramps, platforms, gaps and cover, using BSP/placeholder meshes + a grid material — enough to feel the movement. Saved to `Content/Maps/L_Greybox_TestArea`.
- **Windows build:** `Package Project → Windows` in Development config once the C++ compiles.

The corrected C++ module is in place and can be compiled in UE 5.6. Playable controls still require the Input Action, Mapping Context, Blueprint, and map assets described in `week-1-editor-completion.md`.

## Architecture decisions (so later phases don't need rewrites)
- **Enhanced Input** for all controls → controller support + remapping come free later.
- **`OE` class prefix + category folders** established from commit #1.
- **Stamina left as a placeholder scalar** — moves cleanly to a GAS attribute in the combat phase.
- **`GameModeBase`** chosen so the extraction/session state machine is added deliberately later.

## Next (Phase 1 — Combat Core)
1. One weapon: fire, reload, recoil (data-driven `DA_Weapon`).
2. Basic damage model + hit reactions.
3. First infected — **Walker** — with a simple behaviour tree.
4. Health & death.

## Blocked / needed from client
- **Google Drive access** — for design docs + incoming art/audio.
- Priority call for Phase 1: **combat feel first** vs **loop-completeness first**.
