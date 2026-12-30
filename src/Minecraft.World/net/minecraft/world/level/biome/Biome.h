#pragma once

#include <string>
#include <vector>

#include "net/minecraft/world/WeighedRandomItem.h"
#include "net/minecraft/world/level/block/FlowerBlock.h"
#include "net/minecraft/world/level/material/MaterialColor.h"
#include "net/minecraft/world/phys/Vec3.h"

class Random;
class Block;
class BlockPos;
class Level;
class ChunkPrimer;
class MobCategory;
class BiomeDecorator;
class Feature;
class PerlinSimplexNoise;
class DoublePlantFeature;

class Biome {
public:
    static int getId(Biome*);
    static Biome* BIOMES[256];

    static Biome* OCEAN;
    static Biome* PLAINS;
    static Biome* DESERT;
    static Biome* EXTREME_HILLS;
    static Biome* FOREST;
    static Biome* TAIGA;
    static Biome* SWAMP;
    static Biome* RIVER;
    static Biome* NETHER;  // for some reason this is somewhere completely different in the executable
    static Biome* THE_END;
    static Biome* FROZEN_OCEAN;
    static Biome* FROZEN_RIVER;
    static Biome* ICE_PLAINS;
    static Biome* ICE_MOUNTAINS;
    static Biome* MUSHROOM_ISLAND;
    static Biome* MUSHROOM_ISLAND_SHORE;
    static Biome* BEACH;
    static Biome* DESERT_HILLS;
    static Biome* FOREST_HILLS;
    static Biome* TAIGA_HILLS;
    static Biome* EXTREME_HILLS_EDGE;
    static Biome* JUNGLE;
    static Biome* JUNGLE_HILLS;
    static Biome* JUNGLE_EDGE;
    static Biome* DEEP_OCEAN;
    static Biome* STONE_BEACH;
    static Biome* COLD_BEACH;
    static Biome* BIRCH_FOREST;
    static Biome* BIRCH_FOREST_HILLS;
    static Biome* ROOFED_FOREST;
    static Biome* COLD_TAIGA;
    static Biome* COLD_TAIGA_HILLS;
    static Biome* MEGA_TAIGA;
    static Biome* MEGA_TAIGA_HILLS;
    static Biome* EXTREME_HILLS_PLUS;
    static Biome* SAVANNA;
    static Biome* SAVANNA_PLATEAU;
    static Biome* MESA;
    static Biome* MESA_PLATEAU_F;
    static Biome* MESA_PLATEAU;
    static Biome* THE_VOID;
    static Biome* SUNFLOWER_PLAINS;
    static Biome* DESERT_M;
    static Biome* EXTREME_HILLS_M;
    static Biome* FLOWER_FOREST;
    static Biome* TAIGA_M;
    static Biome* SWAMP_M;
    static Biome* ICE_PLAINS_SPIKES;
    static Biome* JUNGLE_M;
    static Biome* JUNGLE_EDGE_M;
    static Biome* BIRCH_FOREST_M;
    static Biome* BIRCH_FOREST_HILLS_M;
    static Biome* ROOFED_FOREST_M;
    static Biome* COLD_TAIGA_M;
    static Biome* MEGA_SPRUCE_TAIGA;
    static Biome* REDWOOD_TAIGA_HILLS_M;
    static Biome* EXTREME_HILLS_PLUS_M;
    static Biome* SAVANNA_M;
    static Biome* SAVANNA_PLATEAU_M;
    static Biome* MESA_BRYCE;
    static Biome* MESA_PLATEAU_F_M;
    static Biome* MESA_PLATEAU_M;
    static Biome* DEFAULT;  // anything that gets a biome will fall back to this once nullptr is hit

    static PerlinSimplexNoise* TEMPERATURE_NOISE;
    static PerlinSimplexNoise* BIOME_INFO_NOISE;
    static DoublePlantFeature* DOUBLE_PLANT_FEATURE;

    enum EBiomeIDs : int {
        BiomeID_OCEAN = 0,
        BiomeID_PLAINS = 1,
        BiomeID_DESERT = 2,
        BiomeID_EXTREME_HILLS = 3,
        BiomeID_FOREST = 4,
        BiomeID_TAIGA = 5,
        BiomeID_SWAMPLAND = 6,
        BiomeID_RIVER = 7,
        BiomeID_HELL = 8,
        BiomeID_THE_END = 9,
        BiomeID_FROZEN_OCEAN = 10,
        BiomeID_FROZEN_RIVER = 11,
        BiomeID_ICE_PLAINS = 12,
        BiomeID_ICE_MOUNTAINS = 13,
        BiomeID_MUSHROOM_ISLAND = 14,
        BiomeID_MUSHROOM_ISLAND_SHORE = 15,
        BiomeID_BEACH = 16,
        BiomeID_DESERT_HILLS = 17,
        BiomeID_FOREST_HILLS = 18,
        BiomeID_TAIGA_HILLS = 19,
        BiomeID_EXTREME_HILLS_EDGE = 20,
        BiomeID_JUNGLE = 21,
        BiomeID_JUNGLE_HILLS = 22,
        BiomeID_JUNGLE_EDGE = 23,
        BiomeID_DEEP_OCEAN = 24,
        BiomeID_STONE_BEACH = 25,
        BiomeID_COLD_BEACH = 26,
        BiomeID_BIRCH_FOREST = 27,
        BiomeID_BIRCH_FOREST_HILLS = 28,
        BiomeID_ROOFED_FOREST = 29,
        BiomeID_COLD_TAIGA = 30,
        BiomeID_COLD_TAIGA_HILLS = 31,
        BiomeID_MEGA_TAIGA = 32,
        BiomeID_MEGA_TAIGA_HILLS = 33,
        BiomeID_EXTREME_HILLS_PLUS = 34,
        BiomeID_SAVANNA = 35,
        BiomeID_SAVANNA_PLATEAU = 36,
        BiomeID_MESA = 37,
        BiomeID_MESA_PLATEAU_F = 38,
        BiomeID_MESA_PLATEAU = 39,
        BiomeID_THE_VOID = 127,
        BiomeID_SUNFLOWER_PLAINS = 129,
        BiomeID_DESERT_M = 130,
        BiomeID_EXTREME_HILLS_M = 131,
        BiomeID_FLOWER_FOREST = 132,
        BiomeID_TAIGA_M = 133,
        BiomeID_SWAMPLAND_M = 134,
        BiomeID_ICE_PLAINS_SPIKES = 140,
        BiomeID_JUNGLE_M = 149,
        BiomeID_JUNGLE_EDGE_M = 151,
        BiomeID_BIRCH_FOREST_M = 155,
        BiomeID_BIRCH_FOREST_HILLS_M = 156,
        BiomeID_ROOFED_FOREST_M = 157,
        BiomeID_COLD_TAIGA_M = 158,
        BiomeID_MEGA_SPRUCE_TAIGA = 160,
        BiomeID_REDWOOD_TAIGA_HILLS_M = 161,
        BiomeID_EXTREME_HILLS_PLUS_M = 162,
        BiomeID_SAVANNA_M = 163,
        BiomeID_SAVANNA_PLATEAU_M = 164,
        BiomeID_MESA_BRYCE = 165,
        BiomeID_MESA_PLATEAU_F_M = 166,
        BiomeID_MESA_PLATEAU_M = 167,
        BiomeID_LIMIT = 256,
    };

    enum BaseClass {
        _BEACH = 0,
        _DESERT = 1,
        _EXTREME_HILLS = 2,
        _FOREST = 3,
        _HELL = 4,
        _ICE = 5,
        _JUNGLE = 6,
        _MESA = 7,
        _MUSHROOM_ISLAND = 8,
        _OCEAN = 10,
        _PLAINS = 11,
        _RIVER = 13,
        _SAVANNA = 14,
        _STONE_BEACH = 15,
        _SWAMP = 16,
        _TAIGA = 17,
        _THE_END = 18,
        _VOID = 19
    };

    class BiomeProperties {
    public:
        BiomeProperties(const std::wstring&);
        BiomeProperties* depth(float depth);
        BiomeProperties* downfall(float downfall);
        BiomeProperties* dry();
        BiomeProperties* mutated(const std::wstring& name);
        BiomeProperties* scale(float scale);
        BiomeProperties* snow();
        BiomeProperties* temperature(float temp);
        BiomeProperties* waterColor(int color);

        std::wstring m_biomeName;
        float m_depth;
        float m_scale;
        float m_temperature;
        float m_downfall;
        int m_waterColor;
        bool m_isSnow;
        bool m_isNotDry;
        std::wstring m_mutatedBiomeName;
    };

    class MobSpawnerData : public WeighedRandomItem {
        friend class DesertBiome;
        friend class IceBiome;

    public:
        MobSpawnerData(int instanceType, int weight, int unk, int unk2) : WeighedRandomItem(weight) {
            m_instanceType = instanceType;
            m_10 = unk;
            m_14 = unk2;
        }

    private:
        int m_instanceType;
        int m_10;
        int m_14;
    };

    struct BlockPair {
        BlockPair(int blockId = 0, int blockData = 0) : m_id(blockId), m_data(blockData) {}
        int m_id = 0;
        int m_data = 0;
    };

    static BlockPair STONE;
    static BlockPair AIR;
    static BlockPair BEDROCK;
    static BlockPair GRAVEL;
    static BlockPair RED_SANDSTONE;
    static BlockPair SANDSTONE;
    static BlockPair ICE;
    static BlockPair WATER;

    Biome(Biome::EBiomeIDs, Biome::BiomeProperties*);
    static Biome** getBiomes();
    static Biome* getBiome(int);
    static Biome* getBiome(int, Biome*);
    static Biome* byId(int);

    static BiomeDecorator* createDecorator();

    virtual ~Biome();
    virtual Feature* getTreeFeature(Random& random);
    virtual Feature* getGrassFeature(Random&);
    virtual FlowerBlock::Flower* getRandomFlower(Random& random, const BlockPos* pos);
    virtual unsigned int getSkyColor(float);
    virtual bool hasSnow();
    virtual bool hasRain();
    virtual bool isHumid();
    virtual float getCreatureProbability();
    virtual float getTemperature(const BlockPos*);
    virtual void decorate(Level* level, Random& random, const BlockPos& pos);
    virtual unsigned int getGrassColor(const BlockPos*);
    virtual unsigned int getFoliageColor(const BlockPos*);
    virtual void setGrassColor(const BlockPos*, unsigned int);
    virtual void setFoliageColor(const BlockPos*, unsigned int);
    virtual void buildSurfaceAt(Level* level, Random& random, ChunkPrimer* primer, int x, int z,
                                double noise);
    virtual void buildSurfaceAtDefault(Level*, Random& random, ChunkPrimer* primer, int x, int z,
                                       double noise);
    virtual int getBaseClass() = 0;
    virtual int getTemperatureCategory();
    virtual bool isAlwaysValidSpawn();
    virtual unsigned int getWaterColor();
    virtual Vec3* getFogColor(float, float) const;
    virtual bool isFoggy();
    virtual bool isNatural();

    bool isSnowCovered();

    Biome* setNameAndDescription(int name, int desc);
    Biome* setPreviewColor(eMinecraftColour color);
    eMinecraftColour getPreviewColor();
    Biome* setWaterSkyColor(eMinecraftColour water, eMinecraftColour sky);

    std::vector<Biome::MobSpawnerData*>* getMobs(MobCategory* category);

    std::wstring getName(bool);
    std::wstring getDescription();

    float getTemperature();
    float getDownfall();
    float getDepth();
    float getScale();

    static void generateColoursDebugOutput();

    static void staticCtor();

    int m_nameId;
    int m_descriptionId;
    float m_depth;
    float m_scale;
    float m_temperature;
    float m_downfall;
    bool m_isSnow;
    bool m_isDry;
    std::wstring m_mutatedBiomeName;
    std::wstring m_biomeName;
    BlockPair m_grass;
    BlockPair m_dirt;
    BiomeDecorator* m_biomeDecorator;
    int m_biomeId;
    std::vector<Biome::MobSpawnerData*> m_hostileMobs;
    std::vector<Biome::MobSpawnerData*> m_passiveMobs;
    std::vector<Biome::MobSpawnerData*> m_aquaticMobs;
    std::vector<Biome::MobSpawnerData*> m_chickens;
    std::vector<Biome::MobSpawnerData*> m_fieldD8;
    std::vector<Biome::MobSpawnerData*> m_fieldF0;
    std::vector<Biome::MobSpawnerData*> m_neutralMobs;
    std::vector<Biome::MobSpawnerData*> m_ambientMobs;
    eMinecraftColour m_waterColor;
    eMinecraftColour m_skyColor;
    eMinecraftColour m_previewColor;
};
