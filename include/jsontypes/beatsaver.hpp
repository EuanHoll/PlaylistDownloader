#pragma once

#include <optional>
#include <string>
#include <vector>

#include "apis.hpp"

struct BeatSaverUser {
    std::string name;
};

struct BeatSaverPlaylist {
    std::string name;
    BeatSaverUser owner;
    std::optional<std::string> description;
    std::string downloadURL;
    std::string playlistImage;
};

struct BeatSaverResponse {
    std::vector<BeatSaverPlaylist> docs;
};

inline std::unique_ptr<Playlist> FromBeatSaver(BeatSaverPlaylist const& playlist) {
    return std::make_unique<Playlist>(Playlist{
        .Title = playlist.name,
        .Author = playlist.owner.name,
        .Description = playlist.description.value_or(""),
        .PlaylistURL = playlist.downloadURL,
        .ImageURL = playlist.playlistImage,
        .FallbackImage = &IncludedAssets::BeatSaver_png,
    });
}
