#pragma once

#include "types.h"

#include "net/minecraft/world/level/levelgen/feature/Feature.h"

class AABB;

class SpikeFeature : public Feature {
public:
    class EndSpike {
    public:
        EndSpike(int centerX, int centerZ, int radius, int height, bool guarded);
        ~EndSpike();
        int getCenterX();
        int getCenterZ();
        int getRadius();
        int getHeight();
        bool isGuarded();
        AABB* getTopBoundingBox();

        int m_centerX;
        int m_centerZ;
        int m_radius;
        int m_height;
        bool m_guarded;
        AABB* m_bounds;
    };

    SpikeFeature();
    ~SpikeFeature() override;
    bool place(Level* level, Random& random, const BlockPos& pos) override;
    void setSpike(EndSpike* spike);
    void setCrystalInvulnerable(bool invulnerable);
    void setCrystalBeamTarget(const BlockPos& target);

private:
    bool m_crystalInvulnerable;
    EndSpike* m_spike;
    BlockPos* m_beamTarget;
};

ASSERT_SIZEOF(SpikeFeature::EndSpike, 0x20)
ASSERT_SIZEOF(SpikeFeature, 0x20)
