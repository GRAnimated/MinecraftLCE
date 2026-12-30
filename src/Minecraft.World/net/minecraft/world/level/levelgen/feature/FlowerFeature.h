#pragma once

#include "net/minecraft/world/level/block/FlowerBlock.h"
#include "net/minecraft/world/level/levelgen/feature/Feature.h"

class FlowerFeature : public Feature {
public:
    FlowerFeature(FlowerBlock* block, FlowerBlock::Flower* flower);

    bool place(Level* level, Random& random, const BlockPos& pos) override;
    void setFlower(FlowerBlock* block, FlowerBlock::Flower* flower);

    FlowerBlock* m_flower;
    const BlockState* m_state;
};
