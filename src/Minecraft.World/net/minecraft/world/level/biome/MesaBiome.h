#pragma once

#include "net/minecraft/world/level/biome/Biome.h"
#include "net/minecraft/world/level/biome/BiomeDecorator.h"
#include "types.h"

class MesaBiome : public Biome {
public:
    class MesaDecorator : public BiomeDecorator {
    public:
        // name guessed
        MesaDecorator() = default;
        void decorateOres(Level* level, Random& random) override;
    };

    static BlockPair COARSE_DIRT;
    static BlockPair GRASS;
    static BlockPair HARDENED_CLAY;
    static BlockPair STAINED_HARDENED_CLAY;
    static BlockPair ORANGE_CLAY;
    static BlockPair RED_SAND;
    static void staticCtor();

    MesaBiome(EBiomeIDs id, bool bryce, bool forest, BiomeProperties* properties);
    ~MesaBiome() override;
    int getBaseClass() override;
    Feature* getTreeFeature(Random&) override;
    unsigned int getGrassColor(const BlockPos*) override;
    unsigned int getFoliageColor(const BlockPos*) override;
    void buildSurfaceAt(Level* level, Random& random, ChunkPrimer* primer, int x, int z,
                        double noise) override;

    void generateBands(long long seed);
    BlockPair getBand(int x, int y, int z);

    BlockPair* m_clayBands;
    long long m_seed;
    PerlinSimplexNoise* m_pillarNoise;
    PerlinSimplexNoise* m_pillarRoofNoise;
    PerlinSimplexNoise* m_clayBandsOffsetNoise;
    bool m_bryce;
    bool m_forest;
};

ASSERT_SIZEOF(MesaBiome, 0x178)
