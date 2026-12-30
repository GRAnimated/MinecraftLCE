#pragma once

#include "net/minecraft/resources/ResourceLocation.h"
#include <cstdint>
#include <string>
#include <unordered_map>
#include <unordered_set>

class Entity;
class Level;

class EntityIO {
public:
    struct SpawnEggInfo {
        SpawnEggInfo(std::uint32_t value, const ResourceLocation& name, int primary, int secondary);
        SpawnEggInfo(const SpawnEggInfo& other);
        ~SpawnEggInfo();

        std::uint32_t hash;
        ResourceLocation key;
        union {
            std::uint64_t colors;
            struct {
                int primaryColor;
                int secondaryColor;
            };
        };
        std::uint64_t unknown96;
        std::uint64_t unknown104;
    };

    static void bootStrap();
    static ResourceLocation getKey(eINSTANCEOF);
    static void registerEntity(Entity* (*)(Level*), int, const std::wstring&, eINSTANCEOF,
                               const std::wstring&);
    static SpawnEggInfo registerEgg(std::uint32_t hash, const std::wstring name, int primaryColor,
                                    int secondaryColor);

    static std::unordered_map<ResourceLocation, SpawnEggInfo*> SPAWN_EGGS;
    static ResourceLocation DEFAULT_TYPE;
    static std::unordered_set<ResourceLocation> KNOWN_TYPES;
};

#ifdef SAFETY_CHECKS
ASSERT_SIZEOF(EntityIO::SpawnEggInfo, 112)
#endif
