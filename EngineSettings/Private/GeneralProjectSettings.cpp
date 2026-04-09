#include "GeneralProjectSettings.h"

UGeneralProjectSettings::UGeneralProjectSettings() {
    this->CompanyName = TEXT("Bandai Namco Entertainment");
    this->CopyrightNotice = TEXT("Bandai Namco Entertainment");
    this->ProjectName = TEXT("Jujutsu Kaisen CC");
    this->ProjectVersion = TEXT("1.1.0");
    this->ProjectDisplayedTitle = FText::FromString(TEXT("Jujutsu Kaisen CC"));
    this->bShouldWindowPreserveAspectRatio = true;
    this->bUseBorderlessWindow = false;
    this->bStartInVR = false;
    this->bAllowWindowResize = false;
    this->bAllowClose = true;
    this->bAllowMaximize = true;
    this->bAllowMinimize = true;
    this->EyeOffsetForFakeStereoRenderingDevice = 0.03f;
    this->FOVForFakeStereoRenderingDevice = 100.00f;
}


