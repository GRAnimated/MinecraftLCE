#pragma once

#include "net/minecraft/client/ui/scene/control/UIControl_Base.h"
#include "net/minecraft/client/ui/scene/control/UIString.h"

class UIControl_Label : public UIControl_Base {
public:
    UIControl_Label();

    void init(UIString);

    bool setupControl(UIScene* scene, fuiRenderNode* node, const std::string& name) override;
    void ReInit() override;

    bool m_byte68;
};
