#include <yi/display/epaper.hpp>

#include <algorithm>

namespace yi::display::epaper {

Plan plan_refresh(hal::DisplayInfo panel, hal::Rect damage, PanelState state) noexcept {
    if (panel.width == 0 || panel.height == 0) {
        return {};
    }

    const Plan full{Update::full, {0, 0, panel.width, panel.height}};
    if (state == PanelState::unknown) {
        return full;
    }

    if (damage.x >= panel.width || damage.y >= panel.height ||
        damage.width == 0 || damage.height == 0) {
        return {};
    }

    // Subtract before clamping so even the largest incoming extent cannot wrap.
    damage.width = std::min(damage.width, panel.width - damage.x);
    damage.height = std::min(damage.height, panel.height - damage.y);
    if (!panel.partial_update || damage == full.region) {
        return full;
    }
    return {Update::partial, damage};
}

} // namespace yi::display::epaper
