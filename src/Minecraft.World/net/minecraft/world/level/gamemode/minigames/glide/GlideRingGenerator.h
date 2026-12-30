#pragma once

#include <string>
#include <vector>

class AABB;
class BlockPos;
class IconRegister;
class TextureAtlasSprite;

class GlideRingGenerator {
public:
    // name guessed: ordinal labels for the three entries in the executable tables.
    enum eGlideRingSize { Size0 = 0, Size1 = 1, Size2 = 2 };

    static void BuildRing(std::vector<BlockPos>& blocks, const AABB* bounds, eGlideRingSize size);
    static void registerIcons(IconRegister* iconRegister);
    static TextureAtlasSprite* getIcon(eGlideRingSize size);

    // name guessed: data tables and internal helpers identified by their uses.
    static TextureAtlasSprite* sIcons[3];
    static const int sCornerCounts[3];
    static const int sRadii[3];
    static const int sStraightOffsets[3];
    static const int sCornerRadii[3];
    static const int sCornerOffsets[3];

private:
    static const std::wstring sIconNames[3];

    static void appendSegment(std::vector<BlockPos>& blocks, const BlockPos& center, eGlideRingSize size,
                              unsigned int segment, int plane);
    static BlockPos orientOffset(const BlockPos& center, int plane, int horizontal, int vertical);
    static int horizontalOffset(eGlideRingSize size, unsigned int segment, int index);
    static int verticalOffset(eGlideRingSize size, unsigned int segment, int index);
};
