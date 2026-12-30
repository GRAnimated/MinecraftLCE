#pragma once

#include "net/minecraft/core/BlockPos.h"
#include "net/minecraft/world/ArrayWithLength.h"
#include "net/minecraft/world/level/chunk/ChunkGenerator.h"
#include "types.h"

class ChunkPrimer;
class Random;
class PerlinNoise;
class SimplexNoise;
class EndCityFeature;
class EndIslandFeature;

class TheEndLevelSource : public ChunkGenerator {
public:
    TheEndLevelSource(Level* level, bool generateStructures, long long seed, const BlockPos& spawn);
    ~TheEndLevelSource() override;
    LevelChunk* createChunk(int x, int z) override;
    void postProcess(int x, int z) override;
    bool postProcessLoadedChunk(LevelChunk*, int, int) override;
    std::vector<Biome::MobSpawnerData*>* getMobsAt(MobCategory* category, const BlockPos& pos) override;
    BlockPos* findNearestMapFeature(Level* level, const std::wstring& name, const BlockPos& pos,
                                    bool unexplored) override;
    void recreateLogicStructuresForChunk(LevelChunk*, int, int) override;
    bool isPosInFeature(Level*, const std::wstring& name, const BlockPos& pos) override;

    void prepareHeights(int x, int z, ChunkPrimer* primer);
    arrayWithLength<double> getHeights(arrayWithLength<double> result, int x, int y, int z, int width,
                                       int height, int depth);
    void buildSurfaces(ChunkPrimer* primer);
    bool fjIslandCheck(int x, int z);
    double fjIslandProximity(int x, int z);
    float getIslandHeightValue(int x, int z, int offsetX, int offsetZ);

    Random* m_random;
    Random* m_decorationRandom;
    PerlinNoise* m_minLimitNoise;
    PerlinNoise* m_maxLimitNoise;
    PerlinNoise* m_mainNoise;
    PerlinNoise* m_scaleNoise;
    PerlinNoise* m_depthNoise;
    Level* m_level;
    bool m_generateStructures;
    BlockPos m_spawn;
    EndCityFeature* m_endCity;
    SimplexNoise* m_islandNoise;
    arrayWithLength<Biome*> m_biomes;
    EndIslandFeature* m_islandFeature;
};

ASSERT_SIZEOF(TheEndLevelSource, 0x88)
