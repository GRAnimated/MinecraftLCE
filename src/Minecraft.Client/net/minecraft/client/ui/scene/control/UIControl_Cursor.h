#pragma once

#include "net/minecraft/client/ui/scene/control/UIControl_Base.h"

class UIControl_Cursor : public UIControl_Base {
public:
    UIControl_Cursor();

    bool setupControl(UIScene* scene, fuiRenderNode* node, const std::string& name) override;
};
