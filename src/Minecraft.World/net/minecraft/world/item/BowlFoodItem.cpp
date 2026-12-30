#include "net/minecraft/world/item/ItemBootstrapTypes.h"

// name guessed
BowlFoodItem::BowlFoodItem(int nutrition) : FoodItem(nutrition, false) {
    setMaxStackSize(1);
}
