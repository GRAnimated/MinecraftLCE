#pragma once

#include "types.h"

class Timer {
public:
    Timer(float tps);
    void advanceTime();

    float m_ticksPerSecond;
    double m_lastTime;
    int m_ticks;
    float m_partialTick;
    float m_timeScale;
    float m_tickRemainder;
    long long m_lastClockMillis;
    long long m_lastSyncMillis;
    long long m_syncAccumulator;
    double m_clockAdjustment;
};

ASSERT_SIZEOF(Timer, 0x40)
