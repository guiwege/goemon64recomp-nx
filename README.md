# Goemon64Recomp-NX

## What it is

Goemon64Recomp-NX is an unofficial Nintendo Switch homebrew port of
[Mystical Ninja Starring Goemon](https://en.wikipedia.org/wiki/Mystical_Ninja_Starring_Goemon)
(N64, NTSC-U). The game's MIPS is translated to C ahead of time by
[N64Recomp](https://github.com/N64Recomp/N64Recomp), the N64 system it runs on is
reimplemented natively by [N64ModernRuntime](https://github.com/klorfmorf/N64ModernRuntime)
(`goemon-patches`), and graphics are drawn with [GLideN64](https://github.com/gonetz/GLideN64)
on Mesa/EGL OpenGL. There is no CPU emulation.

It is a port of the PC project [Goemon 64: Recompiled](https://github.com/klorfmorf/Goemon64Recomp).
The game code is the same; what changes is everything around it: GLideN64 instead of RT64
(Vulkan / D3D12 / Metal), the Horizon OS layer, and the threading model. RmlUi, live recomp,
and mods are not in this tree.

**This repository and its releases do not contain a ROM or other game assets.** You supply
the original USA cart dump.

## Status

The game itself runs very well on Switch: a better experience than the original N64
hardware, in my opinion. That is with a **sys-clk** overclock (see
[Performance](#performance-overclock)); **Clock Profile** in NX Options does not apply
clocks yet, and there is likely room to optimize the game later.

Known gaps that are still visible: the **opening logos** are still glitched; **Show FPS**
does not overlay correctly at 30 fps; **Clock Profile** is a no-op. Details under
[Known issues](#known-issues).

## What you need

- **A Switch running custom firmware** (Atmosphère) with the Homebrew Menu.
- **Your own Mystical Ninja Starring Goemon (USA) dump.** It is the only version accepted.

| Check | Value |
|---|---|
| Region / serial | USA, `NG5E` |
| Internal name | `MYSTICAL NINJA` |
| Compressed dump size | 16 MiB |
| SHA-256 (`.z64`, big-endian) | `1603be37427a33548857fc3d2e8867ede71121c353fb631b79b44f1d94845d80` |
| SHA-1 (same `.z64`) | `df8083a54296b8c151917c5333e1c85f014a2a66` |
| XXH3 (what the NRO checks) | `0xDB1BC7EE0E6BEBA1` |

To check a `.z64` dump:

```bash
# Linux
sha256sum "Mystical Ninja Starring Goemon (USA).z64"

# macOS
shasum -a 256 "Mystical Ninja Starring Goemon (USA).z64"
```

```bat
REM Windows
certutil -hashfile "Mystical Ninja Starring Goemon (USA).z64" SHA256
```

The SHA-256 and SHA-1 above are for the **big-endian `.z64`**. Dumps named `.n64` or `.v64`
are the same game with swapped bytes, so their hashes differ; the first boot converts them.
Do **not** use the ~32 MiB decompressed image from PC codegen (`mnsg.z64`,
`mnsg.us.decompressed.z64`). LZKN64 decompression runs in RAM on every boot.

The SHA-1 is the dump [Goemon 64: Recompiled](https://github.com/klorfmorf/Goemon64Recomp)
documents. The NRO itself verifies **XXH3**, not SHA-256.

## Install on the Switch

### Copy the files

Create `sdmc:/switch/goemon64recomp-nx/` on the SD card. Copy `goemon64recomp-nx.nro` and
your dump into that folder (the ROM's file name does not matter). The card should look like
this:

```
sdmc:/switch/goemon64recomp-nx/
├── goemon64recomp-nx.nro     # you copy this
├── <any-name>.z64            # original USA dump (not the 32 MiB decompressed file)
└── (created by the game)
    ├── mnsg.us.z64           # canonical copy, written on first boot
    ├── nx_options.txt
    ├── saves/
    │   └── mnsg.us.bin
    ├── shaders/
    └── goemon64.log
```

Put the SD card in the computer (or mount it over USB with hekate's *Tools → USB Tools →
SD Card*) and copy the files.

If you already played an earlier build from `sdmc:/switch/goemon64/`, **move** that folder
(NRO, `mnsg.us.z64`, `saves/`, `nx_options.txt`, `shaders/`) to
`sdmc:/switch/goemon64recomp-nx/`. This build does not read the old path.

### First boot

At the first start the dump is validated (internal name + XXH3) and stored as `mnsg.us.z64`
in the same folder. Later boots use that copy. A wrong version logs
`wrong version / not NTSC-U` and exits without crashing. Shader cache, saves, and
`nx_options.txt` are created as needed.

### Start the game

Open the Homebrew Menu **in title / application mode**: from the HOME menu, **hold R**
while launching any installed game, then pick **Goemon 64: Recompiled**.

Launching from the Album (applet mode) only gets about 400 MB. This port allocates
**512 MiB** of RDRAM, so applet mode will not run.

### Saves, settings and updates

- Saves: `sdmc:/switch/goemon64recomp-nx/saves/mnsg.us.bin` (128 KiB Controller Pak, the
  same `.bin` as the PC port). Copy the `saves/` folder either way to move slots between
  Switch and PC. A second flush also leaves `mnsg.us.bin.bak`.
- Settings from NX Options: `nx_options.txt`, written when the menu closes, and also before
  Quit or Restart.
- To update, replace only `goemon64recomp-nx.nro`. Saves, settings, and the stored ROM stay.
- Each run writes `goemon64.log`; the previous run is kept as `goemon64.prev.log`. A Horizon
  data abort is dumped to `goemon64.crash.log` plus a breadcrumb trail in `goemon64.trace.log`.

### Troubleshooting

- **"No valid NTSC-U dump"** / `wrong version / not NTSC-U`: the ROM must be in
  `sdmc:/switch/goemon64recomp-nx/` and be the USA version in the table above. Check the
  SHA-256 of the `.z64`. Do not use the 32 MiB decompressed codegen ROM.
- **Crash or black screen at the start**: make sure the Homebrew Menu was opened in title
  mode (hold **R** while starting a game), not from the Album.
- Logs: attach `goemon64.log` and `goemon64.prev.log` when you open an issue.

## Controls

SDL reports face buttons by position, not by the label printed on the controller.
The south button (labeled **B**) is N64 A, and the west button (labeled **Y**) is N64 B.
Switch A and X have no N64 face button in the default map.
Pad 0 always reports connected. The table is the default; remap on the **Controller bindings** tab
in NX Options. NX Options always uses printed **A** to confirm and **B** to go back,
independent of the game map. **R** is still **R** or **ZR** by default.

**Analog Camera** Off (the default): C stays on the right stick as in the table. On: the right
stick orbits the camera; C mapped to the right analog is ignored. C on a button (D-Pad or
anywhere else) still does magic, character, weapon, and map.

| Switch | N64 | In Goemon |
|---|---|---|
| B | A | jump, interact, confirm in the game's menus |
| Y | B | attack, go back in the game's menus |
| ZL (trigger ≥ 0.5) | Z | crawl |
| L | L | unused in vanilla; kept for mods |
| R **or** ZR | R | camera: hold R and tilt the right stick (C) |
| Plus | Start | **pause — does not exit** |
| Left stick | analog | move; circular deadzone; Y inverted so up is up |
| Right stick ≥ 0.5 | C-Left / C-Right / C-Up / C-Down | **C-Up = magic**, **C-Down = character**, **C-Left = weapon**, **C-Right = map** |
| D-pad | D-pad | unused in vanilla; kept for mods |
| HOME | quit | the only way to leave the game; the save thread flushes on exit |
| Minus+Plus together | Start filtered | **NX Options**; the game sees a neutral pad until every button is up after close |

## Options

Press **Minus and Plus** together while playing to open **NX Options**. Plus alone still
pauses and does not open the menu. Printed **A** confirms and **B** backs out, then closes.
**L** / **R** switch between the **Settings** and **Controller bindings** tabs. Help / Quit / Restart /
Close sit on the top bar. Restart is enabled when the homebrew loader supports
`envSetNextLoad` (title override from the Homebrew Menu does). The game keeps running
(audio included); only the pad is held.

Volumes, analog camera, rumble, and frame rate apply at once. Aspect ratio and
internal resolution apply on the next start (Restart in the menu, or HOME and relaunch).
**Clock Profile does not apply clocks** (use sys-clk; [Known issues](#known-issues)).

| Section | What you'll find there |
|---|---|
| **Display** | **4:3** (default, original framing with letterboxing) or **16:9** (wider field of view, no stretching); internal resolution **2×** (640×480, default) or **3×** (960×720); **Frame Rate** **60** (interpolated, default) or **30** (original) |
| **Overlays** | Show FPS (presents per second, not game ticks; at 60 also shows pass 1 / pass 2 times). **Does not overlay correctly at Frame Rate 30** — see [Known issues](#known-issues) |
| **Audio** | Master, music, and sound-effect volumes |
| **Performance** | Clock Profile is in the menu but **does not change clocks yet**. Use [sys-clk](https://github.com/retronx-team/sys-clk) instead ([Performance](#performance-overclock)) |
| **Controls** | Analog camera, rumble |
| **Menu** | Orange or gray theme, opacity, size |

The table is the **Settings** tab. The **Controller bindings** tab remaps each N64 button to one or
two Switch sources (printed labels) and has Reset to Default; it is not the Settings
**Controls** section above. **Invert Analog Camera** only inverts the analog orbit, not vanilla R+C.

The game still ticks at its original **30 fps**. **Frame Rate 60** (the default) interpolates an
extra picture between ticks so motion looks like 60; **30** is the original rate, one picture
per tick. Heavy scenes may drop the extra picture (overlay pass 2 at 0) instead of hitching.

The camera/view matrix is interpolated together with the characters and NPCs (root position,
rotation, and skeleton bones), so the 3D world (buildings, street, walls, props) and everything
moving in it advance at 60 fps. The distant parallax background is drawn from texture coordinates
baked at the game tick, so that one 2D layer can still step at 30 fps while the 3D scene pans
smoothly.

## Performance (overclock)

NX Options **Performance → Clock Profile** does not apply Horizon clocks yet. For the game to
run well *today*, use a [sys-clk](https://github.com/retronx-team/sys-clk) profile (or an
equivalent clock tool) along these lines:

| Clock | Value |
|---|---|
| CPU | 1785 MHz |
| GPU | 768 MHz |
| Memory | 1600 MHz |

Those are the clocks I've been using. There is likely headroom to run lower later; but I don't know when I'll be able to do that.

## Known issues

- **NX Options → Performance → Clock Profile:** the setting is stored, but it does not change
  the console clocks. Use sys-clk as above.
- **NX Options → Overlays → Show FPS:** the overlay does not work well at **Frame Rate 30**.
  At 60 it is closer to usable (presents per second, plus pass 1 / pass 2 times).
- **Opening logos** (Nintendo / Konami and similar boot screens) are still glitched.

## Acknowledgements

This port exists because of other people's work. In particular (exaustive list!):

- [Goemon 64: Recompiled](https://github.com/klorfmorf/Goemon64Recomp) ([klorfmorf](https://github.com/klorfmorf)) — the PC recompilation this Switch port is built from: game patches, recompiled funcs, and the overall project shape.
- [N64Recomp](https://github.com/N64Recomp/N64Recomp) — static MIPS-to-C translation; no CPU emulator.
- [Zelda 64: Recompiled](https://github.com/Zelda64Recomp/Zelda64Recomp) — the project that proved N64Recomp + a native runtime as a way to ship N64 games on modern hardware.
- [N64ModernRuntime](https://github.com/klorfmorf/N64ModernRuntime) (`goemon-patches`) — native libultra/runtime used here, forked for Goemon from [N64Recomp/N64ModernRuntime](https://github.com/N64Recomp/N64ModernRuntime).
- [mnsg](https://github.com/klorfmorf/mnsg) — matching decompilation of Mystical Ninja Starring Goemon; headers, types, and names used when writing patches.
- [Goemon64RecompSyms](https://github.com/klorfmorf/Goemon64RecompSyms) — symbol files generated from that decomp for N64Recomp.
- [Goemon64Recomp-Android](https://github.com/ogdanimal/Goemon64Recomp-Android) ([ogdanimal](https://github.com/ogdanimal)) — analog-camera architecture (private `Camera` copy, not C-button synthesis) ported into this tree.
- [GLideN64](https://github.com/gonetz/GLideN64) ([gonetz](https://github.com/gonetz) and contributors) — OpenGL N64 renderer this NRO links.
- [RT64](https://github.com/rt64/rt64) — extended GBI and interpolation design on the PC recomp; this port reimplements the pieces GLideN64 needs (`rt64_extended_gbi.h`, `gliden64_rt64ex.cpp`).
- [Dear ImGui](https://github.com/ocornut/imgui) ([Omar Cornut](https://github.com/ocornut)) — NX Options UI.
- Harbour Masters ports (e.g. [2ship2harkinian](https://github.com/HarbourMasters/2ship2harkinian)) — layout of the in-game settings / bindings menu this NX Options screen follows.
- [DK64Recomp-NX](https://github.com/Trinalord777/DK64Recomp-NX) — Switch homebrew pattern of a recomp game + static GLideN64 on Mesa/EGL.
- [libnx](https://github.com/switchbrew/libnx) / [switchbrew](https://github.com/switchbrew), [devkitPro](https://devkitpro.org/), [SDL2](https://github.com/libsdl-org/SDL), and [Mesa](https://www.mesa3d.org/) (EGL/OpenGL through the Switch portlibs) — the Horizon toolchain and window/GL stack.
- [Atmosphère](https://github.com/Atmosphere-NX/Atmosphere) — custom firmware this homebrew runs on.
- [sys-clk](https://github.com/retronx-team/sys-clk) — overclock profiles used until Clock Profile in the menu actually drives clocks. [Horizon OC](https://github.com/Horizon-OC/Horizon-OC) is the other clock tool the menu text still mentions.

None of the above implies affiliation or endorsement. Konami and Nintendo own the game and
the hardware; see [Disclaimer](#disclaimer).

## Building

Requirements on the host: **git**, **Docker** (and Compose). Nothing from devkitPro is
installed on your machine. The first `./scripts/build-nro.sh` builds image
`goemon64recomp-nx-switch-sdk:20260219` from [`docker/switch-sdk.Dockerfile`](docker/switch-sdk.Dockerfile)
(`devkitpro/devkita64:20260219` + `switch-sdl2`, `switch-mesa`, `switch-glad`, `switch-cmake`).

```bash
git clone <repository-url>
cd goemon64recomp-nx
git submodule update --init --recursive lib/N64ModernRuntime lib/GLideN64 lib/imgui
```

Compile the game:

```bash
./scripts/build-nro.sh
```

The script applies `switch/patches/{n64modernruntime,n64recomp,gliden64}.patch` and produces
`goemon64recomp-nx.nro`. The first run takes a while (SDK image); later runs reuse the cache.

The NRO lands at `build/switch/…/goemon64recomp-nx.nro` and is copied automatically to
`sdmc-staging/switch/goemon64recomp-nx/` on the host. From there, follow
[Install on the Switch](#install-on-the-switch): copy that `.nro` and your ROM onto the SD card.

Optional libnx / SDL / GL probe (not the game):

```bash
./scripts/build-nro.sh hello
```

That produces `goemon64_hello.nro`. Plus/Start exits the probe. It is only to validate
Docker, libnx, and SDL.

### Build notes

- Configuring CMake on the host without `Switch.cmake` is rejected; the PC RT64 binary is a
  different tree.
- `RecompiledFuncs/` and `RecompiledPatches/` are versioned in git on purpose. The Switch
  Docker image does not run N64Recomp and does not regenerate C from a ROM.
- After the first game build, `lib/GLideN64` and `lib/N64ModernRuntime` show as modified
  (the patches above were applied in place). That is expected; do not commit those submodule
  working trees.
- SDK shell: `./scripts/switch-sh`.

### nxlink (optional)

On the Switch: Homebrew Menu → **Y** (netloader). Title override is still required after
this probe. From the host:

```bash
./scripts/nxlink.sh -s                 # uses SWITCH_IP if set, else nxlink default
./scripts/nxlink.sh -a 192.168.1.50 -s
```

The wrapper enters the SDK container with `--network host` and streams stdout to the terminal
and `logs/nxlink-YYYYMMDD-HHMMSS.log` on the host. The same lines go to `goemon64.log` on
the SD card. The game NRO is written to `sdmc:/switch/goemon64recomp-nx/goemon64recomp-nx.nro`,
replacing the installed copy, so Sphaira keeps a single entry next to the ROM and saves.
After the run, if ftpd is open:

```bash
SWITCH_IP=192.168.15.5 ./scripts/pull-sd-logs.sh
```

## License

This port is **GPL-3.0**, like [Goemon 64: Recompiled](https://github.com/klorfmorf/Goemon64Recomp)
(`COPYING`). [GLideN64](https://github.com/gonetz/GLideN64) is licensed under **GPL version 2
only** (no "or later"). Those licenses are **not compatible inside one binary**. Combining
them is legally problematic; [DK64Recomp-NX](https://github.com/Trinalord777/DK64Recomp-NX)
documents the same issue and still ships that combination. This NRO **links** GLideN64.
Building from source for your own use is unaffected.

## Disclaimer

Independent fan project, not affiliated with or endorsed by Konami or Nintendo. Mystical
Ninja Starring Goemon, Nintendo 64, and Nintendo Switch are trademarks of their respective
owners. No game assets are included or distributed. Custom firmware and homebrew are used
at your own risk.
