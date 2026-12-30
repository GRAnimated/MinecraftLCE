#pragma once

#include "net/minecraft/world/ArrayWithLength.h"
#include "net/minecraft/world/Random.h"
#include "net/minecraft/world/level/chunk/ChunkGenerator.h"
#include "types.h"

class ChunkPrimer;
class PerlinNoise;
class Feature;
class NetherBridgeFeature;
class LargeHellCaveFeature;
class FjNetherrackBlockPred;

class NetherLevelSource : public ChunkGenerator {
public:
    static const std::wstring FORTRESS_NAME;
    static const FjNetherrackBlockPred NETHERRACK_PREDICATE;

    NetherLevelSource(Level* level, bool generateStructures, long long seed);
    ~NetherLevelSource() override;
    LevelChunk* createChunk(int x, int z) override;
    void postProcess(int x, int z) override;
    bool postProcessLoadedChunk(LevelChunk*, int, int) override;
    std::vector<Biome::MobSpawnerData*>* getMobsAt(MobCategory* category, const BlockPos& pos) override;
    BlockPos* findNearestMapFeature(Level* level, const std::wstring& name, const BlockPos& pos,
                                    bool unexplored) override;
    void recreateLogicStructuresForChunk(LevelChunk*, int x, int z) override;
    bool isPosInFeature(Level*, const std::wstring& name, const BlockPos& pos) override;
    void lightChunk(LevelChunk* chunk) override;
    virtual arrayWithLength<double> getHeights(arrayWithLength<double> output, int x, int y, int z, int sizeX,
                                               int sizeY, int sizeZ);

    void prepareHeights(int chunkX, int chunkZ, ChunkPrimer* primer);
    void buildSurfaces(int chunkX, int chunkZ, ChunkPrimer* primer);

    Level* m_level;
    bool m_generateStructures;
    Random m_random;
    Random m_populationRandom;
    PerlinNoise* m_minLimitNoise;
    PerlinNoise* m_maxLimitNoise;
    PerlinNoise* m_mainNoise;
    PerlinNoise* m_soulSandNoise;
    PerlinNoise* m_surfaceNoise;
    PerlinNoise* m_scaleNoise;
    PerlinNoise* m_depthNoise;
    Feature* m_fire;
    Feature* m_glowstone;
    Feature* m_portal;
    Feature* m_quartz;
    Feature* m_magma;
    Feature* m_enclosedLava;
    Feature* m_openLava;
    Feature* m_brownMushroom;
    Feature* m_redMushroom;
    NetherBridgeFeature* m_fortress;
    LargeHellCaveFeature* m_caves;
};

ASSERT_SIZEOF(NetherLevelSource, 0xe0)
