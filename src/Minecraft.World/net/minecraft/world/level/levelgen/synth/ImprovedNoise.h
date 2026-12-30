#pragma once

#include "net/minecraft/world/ArrayWithLength.h"
#include "net/minecraft/world/level/levelgen/synth/Synth.h"

class Random;

class ImprovedNoise : public Synth {
public:
    ImprovedNoise(Random* random);
    virtual ~ImprovedNoise();
    double getValue(double x, double y) override;
    double getValue(double x, double y, double z);
    void init(Random* random);
    void add(arrayWithLength<double> noise, double posX, double posY, double posZ, int width, int depth,
             int length, double scaleX, double scaleY, double scaleZ, double amplitude);
    double grad(int hash, double x, double y, double z);
    double grad(int hash, double x, double z);
    static double lerp(double weight, double a, double b);

    int* m_permutations;
    char m_padding[8];
    double m_x;
    double m_y;
    double m_z;

    static double GRAD_X[16];
    static double GRAD_Y[16];
    static double GRAD_Z[16];
    static double GRAD_2D_X[16];
    static double GRAD_2D_Z[16];
};
