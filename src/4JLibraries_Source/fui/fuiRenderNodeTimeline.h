#pragma once

#include "fui/fuiRenderNode.h"
#include <string>
#include <vector>

struct fuiTimelineObject {
    unsigned int m_depth;
    fuiObject* m_object;
};

struct fuiFrameAction {
    int m_frame;
    int m_action;
    std::string m_argument;
};

struct fuiRenderNodeTimeline : public fuiRenderNode {
    fuiRenderNodeTimeline(fuiRenderNode* stage, fuiRenderNode* parent, fuiObject* object, unsigned int depth,
                          unsigned char flags, fuiRGBA* colour, unsigned char alpha, bool blend,
                          fuiFile* file);
    ~fuiRenderNodeTimeline() override;
    void shutdown() override;
    void gather(bool) override;
    void preRender() override;
    void render(fuiRect*, fuiMatrix*) override;
    void handleAddedToStage() override;
    fuiRenderNode* findNode(const char* name) override;
    fuiRenderNode* getNodeFromPath(const char* path) override;
    void generateGlobalMatrix() override;
    void progogateBoundsFromChild();
    void updateBoundsLocal();
    void expandBoundsFromChild(fuiRect& rect);
    void setPlaying(bool playing);
    void setFrame(unsigned int frame);

    std::vector<fuiRenderNode*> m_children;
    std::vector<fuiTimelineObject> m_objects;
    fuiRenderNode* m_mask;
    int m_frame;
    int m_nextFrame;
    std::vector<fuiFrameAction> m_frameActions;
};
