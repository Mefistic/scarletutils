#pragma once

#include <Geode/Geode.hpp>

using namespace geode::prelude;
#ifdef GEODE_IS_WINDOWS
extern HWND hwnd;
#endif
extern bool menuVisible;

extern bool noDeathEffect;
extern bool hideEndscreen;
extern bool hideNewBest;
extern bool noEffect;

extern bool fadeLevel;
extern double fadeLevelInDuration;
extern double fadeLevelOutDuration;

extern bool fadeAudio;
extern double fadeAudioInDuration;
extern double fadeAudioOutDuration;

extern bool straightFlyP1;
extern bool straightFlyP2;
extern double straightFlyThresholdP1;
extern double straightFlyThresholdP2;

extern bool straightUfoP1;
extern bool straightUfoP2;
extern double straightUfoTargetP1;
extern double straightUfoTargetP2;
extern double straightUfoThresholdP1;
extern double straightUfoThresholdP2;

extern cocos2d::ccColor3B layoutModeColorBackground;
extern cocos2d::ccColor3B layoutModeColorGround;

extern int flipPlayer;
extern bool flipOnDeath;
extern bool flipOnDeathBoth;
extern bool flipOnDeathP1;
extern bool flipOnDeathP2;
extern bool flipOnDeathLogicP1;
extern bool flipOnDeathLogicP2;
extern bool flipOnDeathSwift;
extern bool flipOnDeathUnfreeze;

extern bool autoUnfreeze;
extern bool autoSwift;
extern bool extraClick;
extern int  extraClickAmount;

extern bool clickGreenDash;
extern bool clickBlackOrbs;
extern bool clickJumpPads;
extern bool clickGravityPads;
extern bool clickedJumpPad;

extern bool straightFly;
extern bool straightUfo;

extern bool maintainGravity;

extern bool autoclickerP1;
extern bool autoclickerP2;

extern int autoclickerEveryP1;
extern int autoclickerEveryP2;
extern int autoclickerHoldP1;
extern int autoclickerHoldP2;

extern int autoclickerTimerP1;
extern int autoclickerTimerP2;
extern bool autoclickerHoldingP1;
extern bool autoclickerHoldingP2;

extern bool autoclickerSwiftP1;
extern bool autoclickerSwiftP2;

extern bool noclip;
extern bool noclipP1;
extern bool noclipP2;

extern bool spamCheckpoints;
extern bool restartFirstFrame;

extern bool layoutMode;
extern bool blackOrbUfo;

extern bool releaseGravityOrbsPrevent;
extern bool optimizeStackedOrbs;

extern cocos2d::CCLayerColor* m_startFadeLayer;
extern cocos2d::CCLayerColor* m_endFadeLayer;

constexpr std::array<float, 3> colorToFloat(cocos2d::ccColor3B color) {
    return {
        color.r / 255.0f,
        color.g / 255.0f,
        color.b / 255.0f
    };
}

constexpr cocos2d::ccColor3B floatToColor(float* col) {
    return {
        static_cast<uint8_t>(col[0] * 255.0f),
        static_cast<uint8_t>(col[1] * 255.0f),
        static_cast<uint8_t>(col[2] * 255.0f)
    };
}

template <size_t N, std::integral T>
constexpr bool bitsetContains(const std::bitset<N>& bits, T x) noexcept {
    if constexpr (std::signed_integral<T>)
        if (x < 0) return false;
    return static_cast<size_t>(x) < N && bits[static_cast<size_t>(x)];
}

extern const std::bitset<4386> decoration;
extern const std::bitset<3613> filter;

extern bool optimizeRingJump;
extern bool optimizeStartDashing;
extern bool optimizeStopDashing;