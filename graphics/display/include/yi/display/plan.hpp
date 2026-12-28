#pragma once

#include <yi/hal/display.hpp>

namespace yi::display {

enum class Update { skip, partial, full };

struct Plan {
    Update update{Update::skip};
    hal::Rect region{};

    bool operator==(const Plan&) const = default;
};

} // namespace yi::display
