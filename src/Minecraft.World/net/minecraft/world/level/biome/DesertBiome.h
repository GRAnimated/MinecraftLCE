#pragma once

#include "net/minecraft/world/level/biome/Biome.h"

class DesertBiome : public Biome {
public:
    DesertBiome(EBiomeIDs id, BiomeProperties* properties);

    int getBaseClass() override;
    void decorate(Level* level, Random& random, const BlockPos& pos) override;
};
