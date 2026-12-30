#pragma once

#include "net/minecraft/world/level/biome/BiomeSource.h"
#include "types.h"

class FixedBiomeSource : public BiomeSource {
public:
    explicit FixedBiomeSource(Biome* biome);
    Biome* getBiome(const BlockPos&) override;
    void getRawBiomeBlock(arrayWithLength<Biome*>& biomes, int, int, int width, int depth) const override;
    void getBiomeBlock(arrayWithLength<Biome*>& biomes, int, int, int width, int depth, bool) const override;
    void getBiomeIndexBlock(arrayWithLength<unsigned char>& biomes, int, int, int width, int depth,
                            bool) const override;
    bool containsOnly(int, int, int, const std::vector<Biome*>& biomes) override;
    BlockPos* findBiome(int x, int z, int radius, std::vector<Biome*> biomes, Random* random) override;
    bool isFixedBiome() override;
    Biome* getFixedBiome() override;

private:
    Biome* m_biome;
};

ASSERT_SIZEOF(FixedBiomeSource, 0x88)
