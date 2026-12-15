# catchthat-obs

The recorder inside the CatchThat desktop app: a modified version of [OBS Studio](https://github.com/obsproject/obs-studio).

This repo was split from [ascent-obs](https://github.com/cliffside-git/ascent-obs), the recorder in the Ascent app, with its full history. The two share no file names, folders or system-wide names on a player's PC (`obs-studio/libobs/util/recorder-brand.h`), so both can be installed and recording at once. Source folders, project files and `ASCENT_EDIT` comments keep their old names.

## Licence

GNU General Public License, version 2 or later: [obs-studio/COPYING](obs-studio/COPYING). OBS Studio is copyright its authors; their notices stay in the source files. "OBS" and "OBS Studio" are trademarks of Wizards of OBS, LLC. CatchThat is not affiliated with or endorsed by the OBS Project.

Every package holds the licence (`LICENSE.txt`) and a link to its exact source commit (`SOURCE.txt`, from `scripts/catchthat-source.txt`).

## Prerequisites

- Visual Studio 2022 with C++ desktop workload
- CMake

## Build Steps

### 1. Configure OBS Studio

```bash
cd obs-studio
cmake --preset windows-x64 -DENABLE_BROWSER=OFF -DENABLE_WEBSOCKET=OFF
```

### 2. Build OBS Studio

```bash
cmake --build build_x64 --config RelWithDebInfo
```

### 3. Build the recorder

Open `ascent-obs/ascent-obs.sln` in Visual Studio, set configuration to **RelWithDebInfo | x64**, and build. The program is `catchthat-obs.exe`.

### 4. Collect build output

```powershell
.\scripts\build_script.ps1
```

Output goes to `Desktop\catchthat-obs`. Use `-DryRun` to preview, or `-TargetPath "C:\path"` to change the destination.

Signed builds come from the CatchThat repo (`.github/workflows/recorder.yml`), which only accepts commits on this repo's `main`.

## Tests

```powershell
.\scripts\run_tests.ps1
```

Compiles `ascent-obs/tests/*_test.cpp` against the OBS build from steps 1-2 and runs them (OBS itself is not rebuilt). Use `-ObsStudioDir "C:\path\to\obs-studio"` to point at a build in another checkout.
