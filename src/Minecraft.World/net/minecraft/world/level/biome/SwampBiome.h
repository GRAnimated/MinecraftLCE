#pragma once

#include "net/minecraft/world/level/biome/Biome.h"

class SwampBiome : public Biome {
public:
    SwampBiome(EBiomeIDs id, BiomeProperties* properties);
    ~SwampBiome() override = default;

    int getBaseClass() override;
    Feature* getTreeFeature(Random&) override;
    FlowerBlock::Flower* getRandomFlower(Random&, const BlockPos*) override;
    unsigned int getGrassColor(const BlockPos* pos) override;
    unsigned int getFoliageColor(const BlockPos*) override;
    void decorate(Level* level, Random& random, const BlockPos& pos) override;
    void buildSurfaceAt(Level* level, Random& random, ChunkPrimer* primer, int x, int z,
                        double noise) override;

    static BlockPair WATERLILY;

    void* m_padding;
};
