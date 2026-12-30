#pragma once

#include "net/minecraft/world/level/levelgen/feature/LargeFeature.h"

// NON_MATCHING | score: 805 (lower is better)
class LargeCaveFeature : public LargeFeature {
public:
    LargeCaveFeature() = default;
    void addFeature(Level*, int sourceX, int sourceZ, int chunkX, int chunkZ, ChunkPrimer* primer) override;
    void addRoom(long long seed, int chunkX, int chunkZ, ChunkPrimer* primer, double x, double y, double z);
    void addTunnel(long long seed, int chunkX, int chunkZ, ChunkPrimer* primer, double x, double y, double z,
                   float width, float yaw, float pitch, int startStep, int endStep, double verticalScale);
    bool canReplaceBlock(int id, int above);
};
