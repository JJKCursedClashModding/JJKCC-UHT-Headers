#include "AssetManagerSettings.h"

UAssetManagerSettings::UAssetManagerSettings() {
    this->PrimaryAssetTypesToScan.AddDefaulted(22);
    this->CustomPrimaryAssetRules.AddDefaulted(11);
    this->bOnlyCookProductionAssets = false;
    this->bShouldManagerDetermineTypeAndName = true;
    this->bShouldGuessTypeAndNameInEditor = true;
    this->bShouldAcquireMissingChunksOnLoad = false;
    this->bShouldWarnAboutInvalidAssets = true;
}


