#pragma once

class Block;
class BlockState;

class FlatLayerInfo {
public:
    int getStart() const;
    int getHeight() const;
    const BlockState* getBlockState() const;

private:
    Block* m_block;
    const BlockState* m_blockState;
    int m_start;
    int m_height;
};
