#include <yi/display/epaper.hpp>

#include <iostream>

namespace {

const char* label(yi::display::Update update) {
    using enum yi::display::Update;
    switch (update) {
    case skip: return "skip";
    case partial: return "partial";
    case full: return "full";
    }
    return "unknown";
}

} // namespace

int main() {
    using namespace yi::display::epaper;
    constexpr yi::hal::DisplayInfo panel{800, 600, true};
    auto state = PanelState::unknown;
    for (const auto damage : {yi::hal::Rect{}, yi::hal::Rect{720, 8, 90, 24}, yi::hal::Rect{}}) {
        const auto plan = plan_refresh(panel, damage, state);
        const auto& r = plan.region;
        std::cout << label(plan.update) << " " << r.width << "x" << r.height
                  << " @ " << r.x << "," << r.y << '\n';
        // The host scenario assumes immediate success. A driver must await completion.
        if (plan.update == yi::display::Update::full) {
            state = PanelState::synchronized;
        }
    }
}
