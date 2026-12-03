#pragma once

#include <optional>
#include <string>
#include <vector>

#include "apis.hpp"

struct AccSaberPlaylist {
    std::string displayName;
    std::optional<std::string> description;
    std::string downloadLink;
    std::string imageUrl;
};

using AccSaberResponse = std::vector<AccSaberPlaylist>;

inline std::unique_ptr<Playlist> FromAccSaber(AccSaberPlaylist const& playlist) {
    return std::make_unique<Playlist>(Playlist{
        .Title = playlist.displayName,
        .Author = "AccSaber",
        .Description = playlist.description.value_or(""),
        .PlaylistURL = playlist.downloadLink,
        .ImageURL = playlist.imageUrl,
        .FallbackImage = &IncludedAssets::AccSaber_png,
    });
}
