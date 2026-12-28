#include <yi/display/epaper.hpp>

#include <iostream>
#include <limits>

int main() {
    using namespace yi::display;
    using namespace yi::display::epaper;
    using yi::hal::DisplayInfo;
    using yi::hal::Rect;

    constexpr DisplayInfo panel{800, 600, true};
    constexpr DisplayInfo full_only{800, 600};
    constexpr Plan full{Update::full, {0, 0, 800, 600}};
    constexpr auto max = std::numeric_limits<std::uint32_t>::max();

    int failures = 0;
    auto check = [&](const char* name, Plan actual, Plan expected) {
        if (actual != expected) {
            std::cerr << "Failed: " << name << '\n';
            ++failures;
        }
    };

    check("first frame", plan_refresh(panel, {}), full);
    check("invalid width", plan_refresh({0, 600}, {}), {});
    check("invalid height", plan_refresh({800, 0}, {}), {});

    constexpr auto ready = PanelState::synchronized;
    check("empty", plan_refresh(panel, {}, ready), {});
    check("right edge", plan_refresh(panel, {800, 0, 1, 1}, ready), {});
    check("bottom edge", plan_refresh(panel, {0, 600, 1, 1}, ready), {});
    check("outside", plan_refresh(panel, {max, max, max, max}, ready), {});
    check("clip overflow", plan_refresh(panel, {799, 598, max, max}, ready),
          {Update::partial, {799, 598, 1, 2}});
    check("whole panel", plan_refresh(panel, {0, 0, max, max}, ready), full);
    constexpr Rect small{50, 40, 20, 10};
    check("partial", plan_refresh(panel, small, ready), {Update::partial, small});
    check("no partial support", plan_refresh(full_only, small, ready), full);
    check("unchanged full-only panel", plan_refresh(full_only, {}, ready), {});
    return failures == 0 ? 0 : 1;
}
