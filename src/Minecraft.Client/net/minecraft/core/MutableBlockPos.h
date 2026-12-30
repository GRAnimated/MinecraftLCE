#pragma once

#include "net/minecraft/core/BlockPos.h"

class MutableBlockPos : public BlockPos {
public:
    MutableBlockPos();
    MutableBlockPos(int, int, int);
    MutableBlockPos(const BlockPos&);

    void setX(int);
    void setY(int);
    void setZ(int);

    MutableBlockPos* set(int x, int y, int z) {
        this->m_x = x;
        this->m_y = y;
        this->m_z = z;
        return this;
    }

    void set(const BlockPos&);
    MutableBlockPos* set(const Vec3i& pos);
    MutableBlockPos* move(const Direction* direction, int amount);
};
