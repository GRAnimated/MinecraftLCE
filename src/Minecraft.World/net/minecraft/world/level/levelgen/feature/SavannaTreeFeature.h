#pragma once

#include "net/minecraft/world/level/levelgen/feature/AbstractTreeFeature.h"

class SavannaTreeFeature : public AbstractTreeFeature {
public:
    static const BlockState* TRUNK;
    static const BlockState* LEAVES;
    SavannaTreeFeature(bool update);
    ~SavannaTreeFeature() override;
    bool place(Level* level, Random& random, const BlockPos& pos) override;
    static void staticCtor();
    void placeLogAt(Level* level, const BlockPos& pos);
    void placeLeafAt(Level* level, const BlockPos& pos);
};

ASSERT_SIZEOF(SavannaTreeFeature, 0x28)
