# xbox-retail-eu

The European retail `default.xbe` lifted itself (4,141,056 bytes, SHA-256
`F15584C5D259F48A4216259AA2B91755B44D75A04BB12227D1BC6C30262337E2`, title
`0x5553001D`, region 4, version 2), instead of running EU data under the NTSC
image. Only the Android build uses it so far:

    gradlew assembleRelease -PresotRetailSource=xbox-retail-eu     # needs Assets/xbox-retail-eu/default.xbe

The default (`xbox-retail`, NTSC image) is unchanged.

## How it was derived

* `gen/` is `tools.recomp` output for the EU XBE (seeds from `tools/seed-scan.py`
  plus one hand-listed address), with `target_hooks.c` as the manual file.
* `target.h` and `target_hooks.c` are the NTSC files with every address
  translated. The map came from matching the lifted C of both builds: after
  masking addresses, about 7,300 functions are identical and about 1,900 more
  are near-identical, and the constants in aligned lines give the data and
  return addresses. Hooks on functions with no counterpart (Xbox Live menu
  entries, D3DX matrix multiply, the NTSC three-language initialiser) were
  dropped or neutralised; D3D KickOff, XAPI input, timestep, widescreen, menu
  and cheat hooks were carried over.

## Not verified on this build

Boot, title, menus and the start of a new game were checked on an AYN Thor.
Not checked: long gameplay, the right-stick look scaling hook (output pointer
is ESI here, EAX in the NTSC build), the camera-viewport values passed to the
menu pointer (EBX/ESP+0x24 here), the reSOT in-game option pages, the Xbox Live
suppression (neutralised: the EU menus have no such entries), and every
language other than English.
