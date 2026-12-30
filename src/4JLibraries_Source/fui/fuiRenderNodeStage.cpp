#include "fui/fuiRenderNodeStage.h"

float fuiRenderNodeStage::getStageHeight() {
    return this->m_fuiFile->getStageHeight();
}

// name guessed
float fuiRenderNodeStage::getStageWidth() {
    return this->m_fuiFile->getStageWidth();
}

void fuiRenderNodeStage::addChild(fuiRenderNode* node) {
    this->m_child = node;
}

fuiRenderNodeStage::fuiRenderNodeStage(fuiFile* file)
    : fuiRenderNode(nullptr, nullptr, nullptr, 0, eFuiObjectType_Stage, 0, nullptr, 0, false, file) {
    this->m_child = nullptr;
}

fuiRenderNodeStage::~fuiRenderNodeStage() {
    m_child->shutdown();
    delete m_child;
}

// name guessed
void fuiRenderNodeStage::gather(bool advance) {
    m_child->gather(advance);
}

// name guessed
void fuiRenderNodeStage::preRender() {
    m_child->preRender();
}

// name guessed
void fuiRenderNodeStage::render(fuiRect* clip, fuiMatrix* matrix) {
    m_child->render(clip, matrix);
}

// name guessed
fuiRenderNode* fuiRenderNodeStage::findNode(const char* name) {
    return m_child->findNode(name);
}
