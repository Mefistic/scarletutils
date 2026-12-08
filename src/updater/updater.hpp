#pragma once
#include <Geode/utils/function.hpp>

namespace ScarletUtils::UpdateHook {
    void preTps(geode::Function<void(bool)> func);
    void latePostTps(geode::Function<void(bool)> func);
    void postTps(geode::Function<void(bool)> func);
}
