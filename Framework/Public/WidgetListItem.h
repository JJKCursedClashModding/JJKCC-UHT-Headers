#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=UMG -ObjectName=UserObjectListEntry -FallbackName=UserObjectListEntry
#include "WidgetListItem.generated.h"

UINTERFACE()
class UWidgetListItem : public UUserObjectListEntry {
    GENERATED_BODY()
};

class IWidgetListItem : public IUserObjectListEntry {
    GENERATED_BODY()
public:
};

