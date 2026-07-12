# Week 1 — Completing the Remaining 35% (Editor Steps)

These four items can only be produced inside the Unreal editor on Windows. The C++,
config, structure and docs are already done; this finishes the playable half.
Estimated time: **30–40 minutes.**

Prereq: project compiled and open in UE 5.6 (see the A–Z checklist).

---

## 1. Input assets  (~10 min)   → `Content/Input`

Create 5 Input Actions (right-click → Input → Input Action):
| Asset | Value Type |
|-------|------------|
| `IA_Move`   | Axis2D (Vector2D) |
| `IA_Look`   | Axis2D (Vector2D) |
| `IA_Jump`   | Digital (bool) |
| `IA_Sprint` | Digital (bool) |
| `IA_Crouch` | Digital (bool) |

Create 1 Input Mapping Context `IMC_Default`, then add mappings:
- **IA_Move** → `W` (no mods), `S` (+ Negate), `D` (+ Swizzle YXZ), `A` (+ Swizzle YXZ, + Negate)
- **IA_Look** → `Mouse XY 2D-Axis`  (add **Negate** on the **Y** via Swizzle if look is inverted)
- **IA_Jump** → `Space Bar`
- **IA_Sprint** → `Left Shift`
- **IA_Crouch** → `Left Ctrl`

## 2. Player Blueprint  (~10 min)   → `Content/Characters`

1. Right-click → Blueprint Class → search `OEPlayerCharacter` → name it `BP_PlayerCharacter`.
2. Open it. In the **Details** panel (Input category) assign:
   `DefaultMappingContext = IMC_Default`, and each `MoveAction/LookAction/JumpAction/SprintAction/CrouchAction` to its `IA_*` asset.
3. Add a placeholder mesh so you're visible from 3rd person / shadows (optional for FP): set the Mesh to any engine mannequin, or leave for now.
4. Compile + Save.

Point the game mode at it: `Content/Core` → make `BP_OEGameMode` (parent `OEGameMode`) → set `DefaultPawnClass = BP_PlayerCharacter`. Set it as the map's GameMode Override (or in Project Settings → Maps & Modes).

## 3. Greybox test map  (~10 min)   → `Content/Maps`

1. File → New Level → **Basic** (has floor + light). Save as `L_Greybox_TestArea`.
2. Add blockout using **cube/BSP** brushes or `Shapes/Cube`:
   - A large floor, a few walls, 2–3 raised platforms, a ramp, a gap to jump, a couple of cover blocks and a low wall to crouch behind.
   - Apply a grid material (`/Engine/EditorMaterials` or a simple `M_Grid`) so movement reads clearly.
3. Drop a **Player Start**. Set World Settings → GameMode Override = `BP_OEGameMode`.
4. Save.
5. Switch `Config/DefaultEngine.ini` startup/default map lines to `L_Greybox_TestArea` (noted in the file).

## 4. Windows package  (~5 min + build time)

Platforms → Windows → **Package Project** (Development config). Output goes to a chosen folder; zip it for the client. Launch the `.exe` to confirm it runs standalone.
