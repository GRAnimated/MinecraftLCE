#pragma once

#include "net/minecraft/world/level/levelgen/feature/Feature.h"
#include "types.h"

class Block;
class BooleanProperty;

class AbstractTreeFeature : public Feature {
public:
    AbstractTreeFeature(bool update, int minHeight, const BlockState* trunk, const BlockState* leaves,
                        bool vines);
    virtual void postPlaceTree(Level*, Random&, const BlockPos&);

    bool isFree(Block* block);
    void setDirtAt(Level* level, const BlockPos& pos);
    void addVine(Level* level, const BlockPos& pos, const BooleanProperty* property);
    bool placeTrunk(Level* level, const BlockPos& pos, Random& random, int height);
    void placeFallenTrunk(Level* level, const BlockPos& pos, Random& random, int height);

protected:
    int m_minHeight;
    bool m_vines;
    const BlockState* m_trunk;
    const BlockState* m_leaves;
};

ASSERT_SIZEOF(AbstractTreeFeature, 0x28)
