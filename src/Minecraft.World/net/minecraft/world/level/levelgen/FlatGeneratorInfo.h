#pragma once

#include <memory>
#include <vector>

class SuperflatConfig;
class FlatLayerInfo;
class BlockState;
class LargeCaveFeature;
class CanyonFeature;
class StructureFeature;
class OceanMonumentFeature;
class LakeFeature;

class FlatGeneratorInfo {
public:
    FlatGeneratorInfo(SuperflatConfig*);
    ~FlatGeneratorInfo();
    LargeCaveFeature* getCaves();
    CanyonFeature* getCanyons();
    bool hasVillage();
    StructureFeature* getVillage(int);
    bool hasBiomeSpecific();
    StructureFeature* getBiomeSpecific();
    bool hasMineshaft();
    StructureFeature* getMineshaft();
    bool hasStronghold();
    StructureFeature* getStronghold();
    bool hasOceanMonument();
    OceanMonumentFeature* getOceanMonument();
    bool hasWoodlandMansion();
    bool hasDecorations();
    bool hasDungeons();
    LakeFeature* getLakes();
    LakeFeature* getLavaLakes();
    void getLayers(const BlockState* (&)[256]) const;
    void getLayers(std::vector<FlatLayerInfo>&) const;

private:
    bool _0;
    SuperflatConfig* _8;
    std::shared_ptr<SuperflatConfig> _10;
};
