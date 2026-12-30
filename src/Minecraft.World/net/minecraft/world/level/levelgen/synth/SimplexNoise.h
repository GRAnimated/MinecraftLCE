#pragma once

#include "net/minecraft/world/ArrayWithLength.h"

class Random;

class SimplexNoise {
public:
    explicit SimplexNoise(Random* random);
    ~SimplexNoise();
    void init(Random* random);
    double getValue(double x, double y);
    void add(arrayWithLength<double> output, double x, double y, int width, int height, double scaleX,
             double scaleY, double amplitude);
    static int fastFloor(double value);
    static double dot(const int* gradient, double x, double y);

    int* m_permutations;
    char m_padding[8];
    double m_x;
    double m_y;
    double m_z;

    static const int GRAD[12][3];
    static double F2;
    static double G2;
};
