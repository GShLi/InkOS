#pragma once

#include <cstdint>

namespace yi::hal {

struct Rect {
    std::uint32_t x{};
    std::uint32_t y{};
    std::uint32_t width{};
    std::uint32_t height{};

    bool operator==(const Rect&) const = default;
};

struct DisplayInfo {
    std::uint32_t width{};
    std::uint32_t height{};
    bool partial_update{};
};

} // namespace yi::hal
