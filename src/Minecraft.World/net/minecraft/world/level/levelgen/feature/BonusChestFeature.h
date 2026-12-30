#pragma once

#include "net/minecraft/world/level/levelgen/feature/Feature.h"

class BonusChestFeature : public Feature {
public:
    BonusChestFeature();
    bool place(Level* level, Random& random, const BlockPos& pos) override;
    bool place(Level* level, Random& random, const BlockPos& pos, bool fixedPosition);
};
