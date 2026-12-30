#pragma once

#include <arm_neon.h>

inline __attribute__((__always_inline__)) float decomp_fmax1(float x, float y) {
    float32x2_t values = {x, y};
    return vpmaxs_f32(values);
}

inline __attribute__((__always_inline__)) float decomp_fmax(float x, float y) {
    return __builtin_fmaxf(x, y);
}

inline __attribute__((__always_inline__)) float decomp_fminf(float x, float y) {
    return __builtin_fminf(x, y);
}

inline __attribute__((__always_inline__)) double decomp_fmax64(double x, double y) {
    float64x1_t a = {x};
    float64x1_t b = {y};
    return vget_lane_f64(vmax_f64(a, b), 0);
}

inline __attribute__((__always_inline__)) double decomp_fmin64(double x, double y) {
    float64x1_t a = {x};
    float64x1_t b = {y};
    return vget_lane_f64(vmin_f64(a, b), 0);
}
