#pragma once

#include "net/minecraft/world/level/levelgen/feature/AbstractTreeFeature.h"

class SwampTreeFeature : public AbstractTreeFeature {
public:
    static const BlockState* TRUNK;
    static const BlockState* LEAVES;
    SwampTreeFeature();
    static void staticCtor();
    bool place(Level* level, Random& random, const BlockPos& input) override;
    void addVine(Level* level, const BlockPos& pos, const BooleanProperty* property);
};

ASSERT_SIZEOF(SwampTreeFeature, 0x28)
