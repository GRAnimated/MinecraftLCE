#pragma once

#include <cstdint>
#include <string>

class Random;

// Meth
class Mth {
public:
    static constexpr float PI = 3.1415927;

    static float* SIN;
    static float* ATAN;

    static float sin(float v);
    static float cos(float v);
    static int floor(double value);
    static int floor(float value);
    static int ceil(float value);
    static float sqrt(float v);
    static float sqrt(double v);
    static double clamp(double, double, double);
    static float clamp(float, float, float);
    static int clamp(int, int, int);
    static double pct(double i, double j, double k);
    static double asbMax(double i, double j);  // asb
    static int abs(int i);
    static float abs(float i);
    static double abs(double i);
    static float wrapDegrees(float value);
    static double wrapDegrees(double value);
    static int cached_atan_index(int x, int y);
    static void init();
    static long lfloor(double value);
    static long round(double value);
    static double clampedLerp(double, double, double);
    static double frac(double);
    static int hsvToRgb(float hue, float saturation, float value);
    static int nextInt(Random* random, int i, int j);
    static float nextFloat(Random* random, float lower, float upper);
    static double nextDouble(Random* random, double lower, double upper);
    static std::wstring createInsecureUUID(Random* random);
    static int64_t getSeed(int x, int y, int z);
};
