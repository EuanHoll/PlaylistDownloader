# PlaylistDownloader (Beat Saber 1.45.3 Port)

Download Beat Saber playlists from BeatSaver, Hitbloq, AccSaber, and BeatLeader directly in-game on Meta Quest.

Updated for **Beat Saber `1.45.3_30054`** (Scotland2 / ModsBeforeFriday), ported from [Metalit/PlaylistDownloader](https://github.com/Metalit/PlaylistDownloader).

## Installation

1. Mod Beat Saber `1.45.3_30054` with [ModsBeforeFriday](https://mbf.bsquest.xyz/).
2. Download `PlaylistDownloader.qmod` from [Releases](https://github.com/EuanHoll/PlaylistDownloader/releases) and upload it in ModsBeforeFriday.

## Building

Requires [QPM](https://github.com/QuestPackageManager/QPM.CLI), CMake, Ninja, Python 3, and Android NDK r29 (`29.0.14206865`):

```bash
qpm restore
qpm ndk resolve
qpm qmod zip
```

## Credits

* [Metalit](https://github.com/Metalit) — original author of [PlaylistDownloader](https://github.com/Metalit/PlaylistDownloader) and [PlaylistCore](https://github.com/Metalit/PlaylistCore)
* [zoller27osu](https://github.com/zoller27osu), [Sc2ad](https://github.com/Sc2ad) and [jakibaki](https://github.com/jakibaki) — [beatsaber-hook](https://github.com/sc2ad/beatsaber-hook)
* [raftario](https://github.com/raftario)
* [Lauriethefish](https://github.com/Lauriethefish), [danrouse](https://github.com/danrouse) and [Bobby Shmurner](https://github.com/BobbyShmurner) for [quest-mod-template](https://github.com/Lauriethefish/quest-mod-template)
