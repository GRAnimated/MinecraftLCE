#pragma once

#include "net/minecraft/world/level/levelgen/feature/LargeFeature.h"
#include "types.h"

class CanyonFeature : public LargeFeature {
public:
    CanyonFeature() = default;
    void addFeature(Level*, int sourceX, int sourceZ, int chunkX, int chunkZ, ChunkPrimer* primer) override;
    void addTunnel(long long seed, int chunkX, int chunkZ, ChunkPrimer* primer, double x, double y, double z,
                   float width, float yaw, float pitch, int startStep, int endStep, double verticalScale);

    float m_widths[128];
    char m_padding[0xe00];
};

ASSERT_SIZEOF(CanyonFeature, 0x1030)
