#pragma once
#include "CoreMinimal.h"
#include "ECosmosApiId.generated.h"

UENUM(BlueprintType)
enum class ECosmosApiId : uint8 {
    E_Unknown,
    E_SysGetEnv = 10,
    E_SysAgreeKpi,
    E_SysKpi,
    E_SysCheckNgword,
    E_SysCheckNgname,
    E_UserAuth = 20,
    E_UserLogin,
    E_UserGetTrackingNum,
    E_UserGetCountry,
    E_UserGetTrackingUrl,
    E_CommonpurchaseGetCatalog = 30,
    E_CommonpurchaseStartPurchase,
    E_CommonpurchaseCompletePurchase,
    E_CommonpurchaseCancelPurchase,
    E_CommonpurchaseGetPurchaseStatus,
    E_CommonpurchaseTokusho,
    E_CommonpurchaseGetFundSettlementText,
    E_BnidCheckStatus = 40,
    E_BnidEntry,
    E_BnidErase,
};

