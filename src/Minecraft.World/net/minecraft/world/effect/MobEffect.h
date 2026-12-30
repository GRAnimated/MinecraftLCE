#pragma once

#include "net/minecraft/resources/ResourceLocation.h"
#include "net/minecraft/world/entity/Entity.h"
#include "net/minecraft/world/entity/LivingEntity.h"
#include "net/minecraft/world/level/material/MaterialColor.h"
#include "types.h"

class Attribute;
class AttributeModifier;
class BaseAttributeMap;

enum class eMODIFIER_ID : unsigned int { Unknown = 0 };

class MobEffect {
public:
    enum EMobEffectIcon {
        Unknown = 0,
        Blindness = 1,
        FireResistance = 2,
        Haste = 3,
        Hunger = 4,
        Invisibility = 5,
        JumpBoost = 6,
        MiningFatigue = 7,
        Nausea = 8,
        NightVision = 9,
        Poison = 10,
        Regeneration = 11,
        Resistance = 12,
        Slowness = 13,
        Speed = 14,
        Strength = 15,
        WaterBreathing = 16,
        Weakness = 17,
        Wither = 18,
        HealthBoost = 19,
        Absorption = 20,
        Glowing = 21,
        Levitation = 22,
        Luck = 23,
        Unluck = 24
    };

    virtual void applyEffectTick(const std::shared_ptr<LivingEntity>& entity, int amplifier);
    virtual void applyInstantenousEffect(const std::shared_ptr<Entity>& source,
                                         const std::shared_ptr<Entity>& indirectSource,
                                         const std::shared_ptr<LivingEntity>& target, int amplifier,
                                         double proximity);
    virtual bool isDurationEffectTick(int, int);
    virtual bool isInstantenous();
    virtual double getDurationModifier() const;
    virtual void setBeneficial();
    virtual bool isBeneficial() const;
    virtual eMinecraftColour getColor() const;
    virtual MobEffect* addAttributeModifier(Attribute* attribute, eMODIFIER_ID id, double amount,
                                            int operation);
    virtual std::unordered_map<Attribute*, AttributeModifier*>& getAttributeModifiers();
    virtual void removeAttributeModifiers(const std::shared_ptr<LivingEntity>&, BaseAttributeMap* attributes,
                                          int);
    virtual void addAttributeModifiers(const std::shared_ptr<LivingEntity>&, BaseAttributeMap* attributes,
                                       int amplifier);
    virtual double getAttributeModifierValue(int amplifier, AttributeModifier* modifier);
    virtual ~MobEffect();

    static int getId(MobEffect* effect);
    static MobEffect* byId(int id);
    static int GetEffectCount();
    static MappedRegistry<ResourceLocation, MobEffect*>* REGISTRY;
    static int EFFECT_COUNT;

    MobEffect(bool harmful, eMinecraftColour color);
    void setIcon(EMobEffectIcon icon);
    void setDurationModifier(double durationModifier);
    void setDescriptionId(int descriptionId);
    bool isHarmful();
    bool hasIcon();
    EMobEffectIcon getIcon();
    int getDescriptionId();

    static void staticCtor();

    std::unordered_map<Attribute*, AttributeModifier*> m_attributeModifiers;
    int m_descriptionId;
    EMobEffectIcon m_icon;
    bool m_harmful;
    double m_durationModifier;
    bool m_beneficial;
    eMinecraftColour m_color;
};

ASSERT_SIZEOF(MobEffect, 0x50)
