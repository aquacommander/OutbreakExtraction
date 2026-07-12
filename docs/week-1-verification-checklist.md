# Week 1 — A→Z Verification Checklist

Run these in order. Each has a clear pass condition. If all pass, Week 1 is genuinely
"done" — code compiles, controller works, map runs, build ships.

## A. Environment
- [ ] Windows 10/11 machine, 32 GB+ RAM, RTX-class GPU
- [ ] Unreal Engine 5.6 installed (Epic Launcher)
- [ ] Visual Studio 2022 with "Game development with C++" workload
- [ ] Git + Git LFS installed (`git lfs install` run once)

## B. Get the project
- [ ] Clone repo → `git lfs pull`
- [ ] Files present: `OutbreakExtraction.uproject`, `Source/`, `Config/`, `Content/`

## C. Generate & compile  ← this proves the C++ is correct
- [ ] Right-click `.uproject` → **Generate Visual Studio project files** (no errors)
- [ ] Open the `.sln`, set config to **Development Editor**, **Build**
      → **PASS = builds with 0 errors.** (This is the compile-verification we could not do headless.)
- [ ] Editor launches from the build (or double-click `.uproject`)

## D. Complete the editor half
- [ ] Follow `week-1-editor-completion.md` (input assets, BP_PlayerCharacter, greybox map, GameMode)

## E. Play test  ← proves the controller
Press **Play** in `L_Greybox_TestArea` and verify:
- [ ] Camera is first-person, mouse looks around smoothly
- [ ] **W/A/S/D** moves relative to where you look
- [ ] **Shift** noticeably increases speed (walk 400 → sprint 650)
- [ ] **Space** jumps; landing feels grounded, not floaty
- [ ] **Ctrl** crouches (capsule lowers) and toggles back
- [ ] Can walk the platforms, ramp, jump the gap, crouch under the low wall
- [ ] No errors in the Output Log

## F. Package
- [ ] Platforms → Windows → Package (Development) completes
- [ ] Run the packaged `.exe` standalone → same movement works outside the editor

## G. Repo hygiene
- [ ] `git status` shows **no** `Binaries/ Intermediate/ Saved/ DerivedDataCache/`
- [ ] `.uasset`/`.umap` show as **LFS** objects (`git lfs ls-files`)
- [ ] `main` + `develop` branches exist

## Verdict
- All A–G pass  → **Week 1 complete, deliverable to client.**
- C fails       → send me the compiler error; it's a code fix.
- E fails       → usually an unassigned Input Action on `BP_PlayerCharacter` (step D).
