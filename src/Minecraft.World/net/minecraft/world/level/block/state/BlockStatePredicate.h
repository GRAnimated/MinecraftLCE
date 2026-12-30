#pragma once

#include "net/minecraft/world/level/block/state/properties/AbstractProperty.h"
#include "types.h"
#include <unordered_map>

class Block;
class BlockState;
class BlockStateDefinition;

class BlockStatePredicate : public Predicate<const BlockState*> {
public:
    BlockStatePredicate(BlockStateDefinition* definition);
    ~BlockStatePredicate() override;

    static BlockStatePredicate* forBlock(Block* block);
    bool apply(const BlockState* state) const override;
    BlockStatePredicate* where(Property* property, const Predicate<Boxed*>* predicate);

    template <typename T>
    class PredicateConversion : public Predicate<Boxed*> {
    public:
        // name guessed
        PredicateConversion(const Predicate<T>* predicate) : m_predicate(predicate) {}

        // name guessed
        bool apply(Boxed* value) const override {
            return m_predicate->apply(*const_cast<TypedBoxed<T>*>(value->tryGetType<T>())->getValue());
        }

    private:
        const Predicate<T>* m_predicate;
    };

    template <typename T>
    // name guessed
    BlockStatePredicate* where(Property* property, Predicate<T>* predicate) {
        const Predicate<Boxed*>* conversion = new PredicateConversion<T>(predicate);
        return where(property, conversion);
    }

private:
    BlockStateDefinition* m_definition;
    std::unordered_map<Property*, const Predicate<Boxed*>*> m_predicates;
};

ASSERT_SIZEOF(BlockStatePredicate, 0x38);
