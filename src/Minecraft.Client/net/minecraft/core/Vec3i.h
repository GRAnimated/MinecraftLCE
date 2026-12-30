#pragma once

class Vec3i {
public:
    Vec3i();
    Vec3i(int x, int y, int z);
    Vec3i(double x, double y, double z);

    int getX() const;
    int getY() const;
    int getZ() const;
    Vec3i multiply(int amount) const;
    double distSqr(const Vec3i& other) const;
    double distSqr(double x, double y, double z) const;

    int m_x;
    int m_y;
    int m_z;
};
