#pragma once

#include "net/minecraft/world/level/biome/Biome.h"

class SavannaBiome : public Biome {
public:
    SavannaBiome(EBiomeIDs id, BiomeProperties* properties);

    int getBaseClass() override;
    Feature* getTreeFeature(Random& random) override;
    void decorate(Level* level, Random& random, const BlockPos& pos) override;
};
