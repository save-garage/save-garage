#include "save_schema.hpp"

#include <array>
#include <iomanip>
#include <iostream>

int main() {
    using namespace savegarage;
    const std::array<std::uint8_t, 8> header{'S', 'G', 'V', '6', 1, 66, 0, 1};
    const auto crc = compute_crc32(header);
    const auto slots = sample_standout_garage();

    std::cout << "Save Garage v1.66.0 | header_crc=0x" << std::hex << std::setw(8)
              << std::setfill('0') << crc << std::dec
              << " | standout_slots=" << slots.size() << "
";
    for (const auto& s : slots) {
        std::cout << "  [" << s.garage_id << " #" << static_cast<int>(s.spot_index)
                  << "] " << s.vehicle_name << " (" << s.base_model << ")
";
    }
    return 0;
}
