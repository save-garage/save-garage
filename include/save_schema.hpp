#pragma once

#include <cstdint>
#include <span>
#include <string>
#include <vector>

namespace savegarage {

enum class SavePlatform : std::uint8_t {
    PS5,
    XboxSeries,
    VictoryExperimental,
    WhiplashExperimental,
};

struct GarageSlot {
    std::string garage_id;
    std::uint8_t spot_index;
    std::string vehicle_name;
    std::string base_model;
};

struct TeleportPoint {
    double x;
    double y;
    double z;
    std::string label;
};

std::uint32_t compute_crc32(std::span<const std::uint8_t> data);
std::vector<GarageSlot> sample_standout_garage();

}  // namespace savegarage
