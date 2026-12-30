#pragma once

#include "net/minecraft/world/level/biome/Biome.h"

class TaigaBiome : public Biome {
public:
    enum EType { DEFAULT = 0, MEGA = 1, MEGA_SPRUCE = 2 };

    TaigaBiome(EBiomeIDs id, EType type, BiomeProperties* properties);
    ~TaigaBiome() override = default;

    int getBaseClass() override;
    Feature* getTreeFeature(Random& random) override;
    Feature* getGrassFeature(Random& random) override;
    void decorate(Level* level, Random& random, const BlockPos& pos) override;
    void buildSurfaceAt(Level* level, Random& random, ChunkPrimer* primer, int x, int z,
                        double noise) override;

private:
    EType m_type;
};

ASSERT_SIZEOF(TaigaBiome, 0x148)
