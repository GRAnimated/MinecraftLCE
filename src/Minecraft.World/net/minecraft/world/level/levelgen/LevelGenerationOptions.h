#pragma once

#include "net/minecraft/world/level/LevelRuleset.h"
#include "net/minecraft/world/level/biome/Biome.h"

class BlockPos;

class LevelGenerationOptions {
public:
    LevelRuleset* getRequiredGameRules();
    void loadBaseSaveData();
    bool intersects(const BlockPos& lower, const BlockPos& upper);
    void getBiomeOverride(int biomeId, Biome::BlockPair* filler, Biome::BlockPair* surface);
};
