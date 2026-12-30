#pragma once

#include "fui/fuiRenderNode.h"

struct fuiRenderNodeStage : public fuiRenderNode {
    explicit fuiRenderNodeStage(fuiFile* file);
    ~fuiRenderNodeStage() override;
    void gather(bool advance) override;
    void preRender() override;
    void render(fuiRect* clip, fuiMatrix* matrix) override;
    fuiRenderNode* findNode(const char* name) override;
    float getStageHeight();
    float getStageWidth();
    void addChild(fuiRenderNode* node);

    fuiRenderNode* m_child;
};
