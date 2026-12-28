#pragma once

#include <yi/display/plan.hpp>

namespace yi::display::epaper {

enum class PanelState { unknown, synchronized };

[[nodiscard]] Plan plan_refresh(hal::DisplayInfo panel, hal::Rect damage,
                                PanelState state = PanelState::unknown) noexcept;

} // namespace yi::display::epaper
