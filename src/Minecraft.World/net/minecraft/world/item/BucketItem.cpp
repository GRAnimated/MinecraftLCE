#include "net/minecraft/world/item/ItemBootstrapTypes.h"

// name guessed
BucketItem::BucketItem(Block* block) : m_block(block) {
    m_maxStackSize = 1;
}
