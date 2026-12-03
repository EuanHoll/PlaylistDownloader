#pragma once

#include <optional>
#include <string>
#include <vector>

#include "apis.hpp"

struct HitbloqPlaylist {
    std::string title;
    std::optional<std::string> author;
    std::optional<std::string> description;
    std::optional<std::string> short_description;
    std::string download_url;
    std::string image;
};

using HitbloqResponse = std::vector<HitbloqPlaylist>;

inline std::unique_ptr<Playlist> FromHitbloq(HitbloqPlaylist const& playlist) {
    auto desc = playlist.description.value_or("");
    if (desc.empty())
        desc = playlist.short_description.value_or("");
    return std::make_unique<Playlist>(Playlist{
        .Title = playlist.title,
        .Author = playlist.author.value_or(""),
        .Description = desc,
        .PlaylistURL = playlist.download_url,
        .ImageURL = playlist.image,
        .FallbackImage = &IncludedAssets::Hitbloq_png,
    });
}
