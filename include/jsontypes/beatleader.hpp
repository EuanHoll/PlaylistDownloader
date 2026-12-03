#pragma once

#include <string>
#include <vector>

#include "apis.hpp"

struct BeatLeaderPlaylist {
    std::string name;
    int playlistId = 0;
    std::string image;
    bool downloadable = false;
};

struct BeatLeaderResponse {
    std::vector<BeatLeaderPlaylist> data;
};

inline std::unique_ptr<Playlist> FromBeatLeader(BeatLeaderPlaylist const& playlist) {
    return std::make_unique<Playlist>(Playlist{
        .Title = playlist.name,
        .Author = "BeatLeader",
        .Description = "",
        .PlaylistURL = "https://api.beatleader.xyz/playlist/" + std::to_string(playlist.playlistId),
        .ImageURL = playlist.image,
        .FallbackImage = &IncludedAssets::BeatLeader_png,
    });
}
