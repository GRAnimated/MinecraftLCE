#pragma once

#include "net/minecraft/world/level/biome/Biome.h"

class OreFeature;

class ExtremeHillsBiome : public Biome {
public:
    enum EType { DEFAULT = 0, EDGE = 1, M = 2 };

    ExtremeHillsBiome(EBiomeIDs id, EType type, BiomeProperties* properties);
    ~ExtremeHillsBiome() override;

    int getBaseClass() override;
    Feature* getTreeFeature(Random& random) override;
    void decorate(Level* level, Random& random, const BlockPos& pos) override;
    void buildSurfaceAt(Level* level, Random& random, ChunkPrimer* primer, int x, int z,
                        double noise) override;

private:
    OreFeature* m_oreFeature;
    EType m_type;
};

ASSERT_SIZEOF(ExtremeHillsBiome, 0x158)
