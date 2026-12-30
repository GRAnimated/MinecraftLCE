#pragma once

#include "net/minecraft/world/item/Item.h"

// name guessed
namespace ItemResolvers {
extern const unsigned int LOG_NAMES[6];
unsigned int DirtBlockName(not_null_ptr<ItemInstance> item);
unsigned int DirtBlockDesc(not_null_ptr<ItemInstance> item);
unsigned int PlanksBlockName(not_null_ptr<ItemInstance> item);
unsigned int SandBlockName(not_null_ptr<ItemInstance> item);
unsigned int SandBlockDesc(not_null_ptr<ItemInstance> item);
unsigned int SandStoneBlockName(not_null_ptr<ItemInstance> item);
unsigned int MonsterEggBlockName(not_null_ptr<ItemInstance> item);
unsigned int StoneBrickBlockName(not_null_ptr<ItemInstance> item);
unsigned int WallBlockName(not_null_ptr<ItemInstance> item);
unsigned int DoublePlantBlockName(not_null_ptr<ItemInstance> item);
unsigned int DoublePlantBlockDesc(not_null_ptr<ItemInstance> item);
unsigned int PrismarineBlockName(not_null_ptr<ItemInstance> item);
unsigned int PrismarineBlockDesc(not_null_ptr<ItemInstance> item);
unsigned int RedSandStoneBlockName(not_null_ptr<ItemInstance> item);
unsigned int WoolName(not_null_ptr<ItemInstance> item);
unsigned int StainedClayName(not_null_ptr<ItemInstance> item);
unsigned int StainedGlassPaneName(not_null_ptr<ItemInstance> item);
unsigned int CarpetName(not_null_ptr<ItemInstance> item);
unsigned int StainedGlassName(not_null_ptr<ItemInstance> item);
unsigned int ConcreteName(not_null_ptr<ItemInstance> item);
unsigned int ConcretePowderName(not_null_ptr<ItemInstance> item);
unsigned int SaplingName(not_null_ptr<ItemInstance> item);
unsigned int LogName(not_null_ptr<ItemInstance> item);
unsigned int Log2Name(not_null_ptr<ItemInstance> item);
unsigned int SpongeName(not_null_ptr<ItemInstance> item);
unsigned int SpongeDesc(not_null_ptr<ItemInstance> item);
unsigned int FlowerName(not_null_ptr<ItemInstance> item);
unsigned int FlowerDesc(not_null_ptr<ItemInstance> item);
unsigned int AnvilName(not_null_ptr<ItemInstance> item);
}  // namespace ItemResolvers
