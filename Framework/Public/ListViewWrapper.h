#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=UMG -ObjectName=ListView -FallbackName=ListView
#include "ListViewWrapper.generated.h"

UCLASS(Blueprintable)
class FRAMEWORK_API UListViewWrapper : public UListView {
    GENERATED_BODY()
public:
    UListViewWrapper();

};

