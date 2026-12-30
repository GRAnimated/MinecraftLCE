#pragma once

#include "net/minecraft/world/level/biome/SavannaBiome.h"

class MutatedSavannaBiome : public SavannaBiome {
public:
    MutatedSavannaBiome(EBiomeIDs id, BiomeProperties* properties);

    void buildSurfaceAt(Level* level, Random& random, ChunkPrimer* primer, int x, int z,
                        double noise) override;
    void decorate(Level* level, Random& random, const BlockPos& pos) override;
};
