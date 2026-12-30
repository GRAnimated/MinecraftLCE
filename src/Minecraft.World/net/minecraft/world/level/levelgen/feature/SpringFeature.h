#pragma once

#include "types.h"

#include "net/minecraft/world/level/levelgen/feature/Feature.h"

class Block;

class SpringFeature : public Feature {
public:
    SpringFeature(Block* block);

    bool place(Level* level, Random& random, const BlockPos& pos) override;

private:
    Block* mBlock;
};

ASSERT_SIZEOF(SpringFeature, 0x18)
