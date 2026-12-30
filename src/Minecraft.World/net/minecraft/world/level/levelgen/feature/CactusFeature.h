#pragma once

#include "net/minecraft/world/level/levelgen/feature/Feature.h"
#include "types.h"

class CactusFeature : public Feature {
public:
    // name guessed
    CactusFeature() = default;
    ~CactusFeature() override = default;
    bool place(Level* level, Random& random, const BlockPos& pos) override;
};

ASSERT_SIZEOF(CactusFeature, 0x10)
