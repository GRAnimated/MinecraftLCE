#pragma once

#include "net/minecraft/network/protocol/Packet.h"
#include "types.h"

class Abilities;

class ServerboundPlayerAbilitiesPacket
    : public Packet,
      public std::enable_shared_from_this<ServerboundPlayerAbilitiesPacket> {
public:
    static std::shared_ptr<Packet> create();

    ServerboundPlayerAbilitiesPacket();
    explicit ServerboundPlayerAbilitiesPacket(Abilities* abilities);

    EPacketType getPacketId() override;
    void read(DataInputStream* input) override;
    void write(DataOutputStream* output) override;
    void handle(PacketListener* listener) override;

    void setInvulnerable(bool value);
    void setFlying(bool value);
    void setCanFly(bool value);
    void setInstabuild(bool value);
    void setFlyingSpeed(float value);
    void setWalkingSpeed(float value);
    bool isInvulnerable();
    bool isFlying();
    bool canFly();
    bool canInstabuild();

    bool m_isInvulnerable;
    bool m_isFlying;
    bool m_isEnableFly;
    bool m_isInstabuild;
    float m_flyingSpeed;
    float m_walkingSpeed;
};

ASSERT_SIZEOF(ServerboundPlayerAbilitiesPacket, 0x38)
