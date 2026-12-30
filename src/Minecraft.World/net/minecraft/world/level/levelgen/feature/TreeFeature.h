#pragma once

#include "net/minecraft/world/level/levelgen/feature/AbstractTreeFeature.h"

class Direction;
class MutableBlockPos;

class TreeFeature : public AbstractTreeFeature {
public:
    static void staticCtor();
    TreeFeature(bool update);
    TreeFeature(bool update, int minHeight, const BlockState* trunk, const BlockState* leaves, bool vines);
    bool place(Level* level, Random& random, const BlockPos& pos) override;

    bool prepareSpawn(Level* level, const BlockPos& pos, int height);
    void placeLeaf(Level* level, const MutableBlockPos& pos);
    void addHangingVine(Level* level, const BlockPos& pos, const BooleanProperty* property);
    void placeCocoa(Level* level, int age, const BlockPos& pos, const Direction* direction);

    static const BlockState* TRUNK;
    static const BlockState* LEAVES;
};

ASSERT_SIZEOF(TreeFeature, 0x28)
