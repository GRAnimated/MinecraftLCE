#pragma once

#include <string>

enum eATTRIBUTE_ID { BASE_ATTACK_DAMAGE = 1, BASE_ATTACK_SPEED = 16 };

class AttributeModifier {
public:
    AttributeModifier(eATTRIBUTE_ID id, double amount, int operation);
    AttributeModifier(double amount, int operation);
    AttributeModifier(eATTRIBUTE_ID id, double amount, int operation, bool serialize);
    void _init(int id, std::wstring name, double amount, int operation);
    eATTRIBUTE_ID getId();
    double getAmount();
    int getOperation();
    bool isSerializable();
    void setSerialize(bool serialize);
    bool equals(AttributeModifier* other);

    double m_amount;
    int m_operation;
    std::wstring m_name;
    eATTRIBUTE_ID m_id;
    bool m_serialize;
};
