#pragma once

#include "net/minecraft/core/BlockPos.h"
#include "net/minecraft/world/Random.h"
#include "net/minecraft/world/level/block/LogBlock.h"
#include "net/minecraft/world/level/levelgen/feature/AbstractTreeFeature.h"
#include <vector>

class BigTreeFeature : public AbstractTreeFeature {
public:
    class FoliageCoords : public BlockPos {
    public:
        FoliageCoords(const BlockPos& pos, int branchBase);
        int getBranchBase();

    private:
        int m_branchBase;
    };

    BigTreeFeature(bool update);
    ~BigTreeFeature() override;
    bool place(Level* level, Random& random, const BlockPos& pos) override;
    void init() override;

    void prepare();
    float treeShape(int height);
    int checkLine(const BlockPos& start, const BlockPos& end);
    void crossection(const BlockPos& center, float radius, const BlockState* state);
    float foliageShape(int height);
    void foliageCluster(const BlockPos& base);
    void limb(const BlockPos& start, const BlockPos& end, Block* block);
    int getSteps(const BlockPos& delta);
    LogBlock::LogAxis* getLogAxis(const BlockPos& start, const BlockPos& end);
    void makeFoliage();
    bool trimBranches(int height);
    void makeTrunk();
    void makeBranches();
    bool checkLocation();

private:
    Random m_random;
    Level* m_level;
    BlockPos m_origin;
    int m_height;
    int m_trunkHeight;
    double m_heightAttenuation;
    double m_branchSlope;
    double m_scaleWidth;
    double m_leafDensity;
    int m_trunkWidth;
    int m_heightLimit;
    int m_foliageHeight;
    std::vector<FoliageCoords> m_foliage;
};

ASSERT_SIZEOF(BigTreeFeature, 0xa8)
