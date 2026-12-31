# Cube World Missing Sphinx Asset Fix

Desert ruins can have a big sphinx, but nobody ever gets to see it. The model
exists in the game files as `Sphinx01.cub`, but the game asks for `sphinx01.cub`
instead.

This mod corrects the name, and the sphinx appears where it was meant to be.
Not every desert ruin has one.

![The sphinx in a desert ruin](sphinx.png)

This mod is for the **alpha** build of Cube World.

## Installation

The client version is needed in *singleplayer* **and** *multiplayer*. In
multiplayer, the server needs the mod to allow creatures to climb the sphinx or
navigate around it instead of clipping through it. If not all players have the
mod, players and creatures can appear floating in the air or clip through the
sphinx, which looks odd but is harmless otherwise.

**Client**

* requires [coremaze Cube-World-Mod-Launcher](https://github.com/coremaze/Cube-World-Mod-Launcher/releases/tag/v1.5)
* unpack Mod Launcher in the game directory
* put `MissingSphinxAssetFix.dll` into `Mods`
* start the game via `CubeModLauncher.exe`

**Server**

* requires [coremaze Cube-World-Server-Mod-Launcher](https://github.com/coremaze/Cube-World-Server-Mod-Launcher/releases/tag/prerelease2)
* unpack Mod Launcher in the game directory
* put `MissingSphinxAssetServerFix.dll` into `Server_Mods`
* start server via `ServerModLauncher.exe`

Do not use this if you have patched the filename in `data1.db` already. This
would cause the game to ask for the wrong name again.

## Compilation

Requires a compiler that targets 32-bit Windows, such as `GCC` or `Clang`. Run
`make` in this directory and specify the compiler as `CXX` variable if
necessary (e.g. `make CXX=i686-w64-mingw32-g++`).
