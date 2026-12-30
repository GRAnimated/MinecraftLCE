#pragma once

#include "net/minecraft/world/level/levelgen/feature/Feature.h"
#include "types.h"

class Block;

class SandFeature : public Feature {
public:
    SandFeature(Block* block, int radius);
    ~SandFeature() override = default;
    bool place(Level* level, Random& random, const BlockPos& pos) override;

private:
    Block* m_block;
    int m_radius;
};

ASSERT_SIZEOF(SandFeature, 0x20)
