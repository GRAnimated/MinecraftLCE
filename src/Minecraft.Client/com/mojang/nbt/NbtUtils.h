#pragma once

class BlockState;
class CompoundTag;

class NbtUtils {
public:
    static const BlockState* readBlockState(CompoundTag* tag);
};
