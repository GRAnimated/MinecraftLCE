#pragma once

#include "net/minecraft/world/level/biome/Biome.h"

class ForestBiome : public Biome {
public:
    enum EType { DEFAULT = 0, FLOWER = 1, BIRCH = 2, ROOFED = 3 };

    ForestBiome(EBiomeIDs id, EType type, BiomeProperties* properties);
    ~ForestBiome() override = default;

    int getBaseClass() override;
    Feature* getTreeFeature(Random& random) override;
    FlowerBlock::Flower* getRandomFlower(Random& random, const BlockPos* pos) override;
    unsigned int getGrassColor(const BlockPos* pos) override;
    void decorate(Level* level, Random& random, const BlockPos& pos) override;
    void addMushrooms(Level* level, Random& random, const BlockPos& pos);
    void addDoublePlants(Level* level, Random& random, const BlockPos& pos, int count);

private:
    EType m_type;
};

ASSERT_SIZEOF(ForestBiome, 0x148)
