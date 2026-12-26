Windows x64 SteamVR driver and dashboard for switching between Steam Frame and Bigscreen Beyond.

- With Beyond active, QuestLHSync skips tracking hooks and background work. Steam Frame uses the original streaming path.
- Exit SteamVR, back up the existing questlhsync folder and replace it with the folder in the ZIP. Keep both add-ons enabled. Restart SteamVR when changing headsets.
- The headset module is unchanged. Keep the matching upstream module. The upstream installer may overwrite this fork.
- CI tests headset detection and checks the ZIP. Physical headset switching has not been verified.
