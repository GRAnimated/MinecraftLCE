#pragma once

#include "net/minecraft/world/ArrayWithLength.h"
#include "net/minecraft/world/level/levelgen/synth/Synth.h"

class SimplexNoise;
class Random;

class PerlinSimplexNoise : public Synth {
public:
    PerlinSimplexNoise(Random* random, int maxOctaves);
    virtual ~PerlinSimplexNoise();
    double getValue(double x, double y) override;
    void init(Random* random, int maxOctaves);
    arrayWithLength<double> getRegion(arrayWithLength<double> output, double x, double y, int width,
                                      int height, double scaleX, double scaleY, double octaveScale);
    arrayWithLength<double> getRegion(arrayWithLength<double> output, double x, double y, int width,
                                      int height, double scaleX, double scaleY, double octaveScale,
                                      double persistence);

    SimplexNoise** m_noiseLevels;
    int m_maxOctaves;
};
