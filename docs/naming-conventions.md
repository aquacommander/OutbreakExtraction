# Outbreak: Extraction — Naming & Structure Conventions

Every developer follows this so assets stay searchable and merges stay clean.
Based on the standard Unreal / Allar style guide, trimmed to what this project uses.

## Asset prefixes

| Prefix   | Asset type                    | Example                          |
|----------|-------------------------------|----------------------------------|
| `BP_`    | Blueprint class               | `BP_PlayerCharacter`             |
| `WBP_`   | Widget Blueprint (UI)         | `WBP_MainHUD`                    |
| `DA_`    | Data Asset                    | `DA_Weapon_AR15`                 |
| `DT_`    | Data Table                    | `DT_LootPool_Common`             |
| `E_`     | Enum                          | `E_InfectedType`                 |
| `S_`     | Struct                        | `S_WeaponStats`                  |
| `IMC_`   | Input Mapping Context         | `IMC_Default`                    |
| `IA_`    | Input Action                  | `IA_Move`, `IA_Sprint`           |
| `L_`     | Level / Map                   | `L_Greybox_TestArea`             |
| `SM_`    | Static Mesh                   | `SM_Wall_01`                     |
| `SK_`    | Skeletal Mesh                 | `SK_Operator`                    |
| `M_`     | Material                      | `M_Greybox_Grid`                 |
| `MI_`    | Material Instance             | `MI_Greybox_Red`                 |
| `T_`     | Texture                       | `T_Concrete_D`                   |
| `A_`     | Animation (sequence/montage)  | `A_Reload_AR15`                  |
| `NS_`    | Niagara System                | `NS_MuzzleFlash`                 |
| `SW_` / `SC_` | Sound Wave / Sound Cue   | `SC_Footstep_Concrete`           |

## C++ classes
- Project prefix **`OE`** on all gameplay classes: `AOEPlayerCharacter`, `AOEGameMode`.
- Unreal's own required prefixes still apply: `A` (Actor), `U` (UObject/component), `F` (struct), `E` (enum), `I` (interface).

## Content folders (`Content/`)

| Folder        | Holds                                                        |
|---------------|-------------------------------------------------------------|
| `Characters/` | Operator + infected meshes, animations, BP characters       |
| `Weapons/`    | Weapon meshes, attachments, weapon BPs, weapon data assets   |
| `AI/`         | Behaviour trees, blackboards, EQS, AI controllers           |
| `Maps/`       | Levels (greybox now, art later)                             |
| `UI/`         | Widgets, HUD, menus, fonts                                  |
| `Audio/`      | MetaSounds, cues, music, SFX                                |
| `Data/`       | Data tables & data assets (weapons, infected, loot, armour) |
| `Blueprints/` | Shared / gameplay-system blueprints not owned by a category |
| `FX/`         | Niagara systems, decals, materials for effects              |
| `Core/`       | Game mode, player controller, core framework BPs            |
| `Input/`      | Input Mapping Contexts + Input Actions                      |

## Git workflow
- `main` — stable, always builds. No direct commits.
- `develop` — integration branch.
- `feature/<short-name>` — one branch per task, branched off `develop`.
- Open a PR into `develop`; lead reviews and merges. `develop` → `main` only at a milestone.
- Never commit `Binaries/ Intermediate/ Saved/ DerivedDataCache/` (already in `.gitignore`).
- Binary assets go through Git LFS (`.gitattributes`). Run `git lfs install` once after cloning.
