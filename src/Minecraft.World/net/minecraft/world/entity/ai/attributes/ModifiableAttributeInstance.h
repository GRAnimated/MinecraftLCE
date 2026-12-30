#pragma once

#include "net/minecraft/world/entity/ai/attributes/AttributeInstance.h"
#include <unordered_map>

class BaseAttributeMap;

class ModifiableAttributeInstance : public AttributeInstance {
public:
    ModifiableAttributeInstance(BaseAttributeMap* parent, Attribute* attribute);
    ~ModifiableAttributeInstance() override;
    Attribute* getAttribute() override;
    double getBaseValue() override;
    void setBaseValue(double value) override;
    double getValue() override;
    std::unordered_set<AttributeModifier*>* getModifiers(int operation) override;
    void getModifiers(std::unordered_set<AttributeModifier*>& result) override;
    bool hasModifier(AttributeModifier* modifier) override;
    AttributeModifier* getModifier(eMODIFIER_ID id) override;
    void addModifiers(std::unordered_set<AttributeModifier*>* modifiers) override;
    void addModifier(AttributeModifier*) override;
    void removeModifier(AttributeModifier*) override;
    void removeModifier(eMODIFIER_ID) override;
    void removeModifiers() override;
    void setDirty();

private:
    double calculateValue();
    void getAppliedModifiers(int operation, std::unordered_set<AttributeModifier*>& result);
    BaseAttributeMap* m_parent;
    Attribute* m_attribute;
    std::unordered_set<AttributeModifier*> m_modifiers[3];
    std::unordered_map<eMODIFIER_ID, AttributeModifier*> m_modifiersById;
    double m_baseValue;
    bool m_dirty;
    double m_cachedValue;
};
