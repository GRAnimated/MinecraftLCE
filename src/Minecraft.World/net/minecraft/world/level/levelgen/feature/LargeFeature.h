#pragma once

#include "net/minecraft/world/Random.h"

class ChunkPrimer;
class Level;

class LargeFeature {
public:
    LargeFeature();
    virtual ~LargeFeature();
    virtual void apply(Level* level, int chunkX, int chunkZ, ChunkPrimer* primer);
    virtual void addFeature(Level*, int, int, int, int, ChunkPrimer*);

    int m_radius;
    Random m_random;
    Level* m_level;
};
