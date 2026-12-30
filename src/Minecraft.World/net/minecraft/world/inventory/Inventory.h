#pragma once

#include "net/minecraft/core/NonNullList.h"
#include "net/minecraft/world/Container.h"
#include "net/minecraft/world/item/ItemInstance.h"
#include "types.h"

class ListTag;

class Inventory : public Container {
public:
    explicit Inventory(Player* player);
    Inventory(const Inventory&) = delete;
    Inventory& operator=(const Inventory&) = delete;

    const not_null_ptr<ItemInstance>& getSelected();
    static bool isHotbarSlot(int slot);
    static int getSelectionSize();
    void swapPaint(int direction);
    bool add(not_null_ptr<ItemInstance> item);
    bool add(int slot, not_null_ptr<ItemInstance> item);
    bool hasResource(Item* item);
    int getFreeSlot();
    int getSlotWithRemainingSpace(not_null_ptr<ItemInstance> item);
    bool hasRemainingSpaceForItem(not_null_ptr<ItemInstance> slot, not_null_ptr<ItemInstance> item,
                                  bool ignoreTags);
    bool isSameItem(not_null_ptr<ItemInstance> first, not_null_ptr<ItemInstance> second, bool ignoreTags);
    int addResource(not_null_ptr<ItemInstance> item);
    int addResource(int slot, not_null_ptr<ItemInstance> item);
    void removeItem(not_null_ptr<ItemInstance> item);
    not_null_ptr<ItemInstance> getArmor(int index);
    void setCarried(not_null_ptr<ItemInstance> item);
    not_null_ptr<ItemInstance> getCarried();
    ListTag* save(ListTag* tags);
    void load(ListTag* tags);

    std::wstring getName() override;
    std::wstring getCustomName() override;
    bool hasCustomName() override;
    std::wstring getDisplayName() override;
    ~Inventory() override;
    int getContainerSize() override;
    bool isEmpty() override;
    not_null_ptr<ItemInstance> getItem(unsigned int index) override;
    not_null_ptr<ItemInstance> removeItem(unsigned int index, int count) override;
    not_null_ptr<ItemInstance> removeItemNoUpdate(int slot) override;
    void setItem(unsigned int index, not_null_ptr<ItemInstance> item) override;
    int getMaxStackSize() override;
    void setChanged() override;
    bool stillValid(std::shared_ptr<Player> player) override;
    void startOpen(std::shared_ptr<Player>) override;
    void stopOpen(std::shared_ptr<Player>) override;
    bool canPlaceItem(int, not_null_ptr<ItemInstance>) override;
    int getContainerData(int) override;
    void setContainerData(int, int) override;
    int getContainerDataCount() override;
    void clearContent() override;

    NonNullList<not_null_ptr<ItemInstance>> m_items;
    NonNullList<not_null_ptr<ItemInstance>> m_armor;
    NonNullList<not_null_ptr<ItemInstance>> m_offhand;
    NonNullList<not_null_ptr<ItemInstance>> m_itemsView;
    NonNullList<not_null_ptr<ItemInstance>> m_armorView;
    NonNullList<not_null_ptr<ItemInstance>> m_offhandView;
    bool m_selectionChanged;
    int m_selected;
    Player* m_player;
    not_null_ptr<ItemInstance> m_lastSelected;
    not_null_ptr<ItemInstance> m_carried;
    int m_timesChanged;

private:
    NonNullList<not_null_ptr<ItemInstance>> getSlotList(unsigned int& index);
};

ASSERT_SIZEOF(Inventory, 0x100)
