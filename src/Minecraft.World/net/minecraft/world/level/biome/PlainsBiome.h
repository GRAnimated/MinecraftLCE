#pragma once

#include "net/minecraft/world/level/biome/Biome.h"

class PlainsBiome : public Biome {
public:
    PlainsBiome(EBiomeIDs id, bool sunflowers, BiomeProperties* properties);
    ~PlainsBiome() override = default;

    int getBaseClass() override;
    Feature* getTreeFeature(Random& random) override;
    FlowerBlock::Flower* getRandomFlower(Random& random, const BlockPos* pos) override;
    void decorate(Level* level, Random& random, const BlockPos& pos) override;

private:
    bool m_sunflowers;
};

ASSERT_SIZEOF(PlainsBiome, 0x148)
