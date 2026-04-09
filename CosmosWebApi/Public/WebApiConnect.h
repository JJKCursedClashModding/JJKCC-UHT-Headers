#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "CosmosBnidCheckStatusResponseParam.h"
#include "CosmosBnidEntryResponseParam.h"
#include "CosmosCommonResponseParam.h"
#include "CosmosCommonpurchaseGetCatalogResponseParam.h"
#include "CosmosCommonpurchaseGetFundSettlementTextResponseParam.h"
#include "CosmosCommonpurchaseGetPurchaseStatusResponseParam.h"
#include "CosmosCommonpurchaseStartPurchaseResponseParam.h"
#include "CosmosCommonpurchaseTokushoResponseParam.h"
#include "CosmosKpiNoData.h"
#include "CosmosResponseHeader.h"
#include "CosmosSysGetEnvResponseParam.h"
#include "CosmosUserAuthResponseParam.h"
#include "CosmosUserGetCountryResponseParam.h"
#include "CosmosUserGetTrackingNumResponseParam.h"
#include "CosmosUserGetTrackingUrlResponseParam.h"
#include "CosmosUserLoginResponseParam.h"
#include "OnCosmosReceiveDelegate.h"
#include "WebApiConnect.generated.h"

UCLASS(Blueprintable)
class COSMOSWEBAPI_API UWebApiConnect : public UObject {
    GENERATED_BODY()
public:
    UWebApiConnect();

    UFUNCTION(BlueprintCallable)
    bool UserLogin(const FString& PUserId, const FString& Token);
    
    UFUNCTION(BlueprintCallable)
    bool UserGetTrackingUrl(const FString& Country, int32 Format);
    
    UFUNCTION(BlueprintCallable)
    bool UserGetTrackingNum();
    
    UFUNCTION(BlueprintCallable)
    bool UserGetCountry();
    
    UFUNCTION(BlueprintCallable)
    bool UserAuth(const FString& PUserId, const FString& Token);
    
    UFUNCTION(BlueprintCallable)
    bool SysKpi(const TArray<FCosmosKpiNoData>& KpiNoList);
    
    UFUNCTION(BlueprintCallable)
    bool SysGetEnv(int32 IssuerId, const FString& Token, int32 Region);
    
    UFUNCTION(BlueprintCallable)
    bool SysCheckNgword(const FString& Word, const FString& Language, const FString& ChatNumber, const FString& RoomNumber);
    
    UFUNCTION(BlueprintCallable)
    bool SysCheckNgname(const FString& Word, const FString& Language);
    
    UFUNCTION(BlueprintCallable)
    bool SysAgreeKpi(int32 AgreeFlg);
    
    UFUNCTION(BlueprintCallable)
    bool SetHeader(const FString& titleCd, const FString& userId, const FString& session, int32 platform, int32 skuType);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsBusy() const;
    
    UFUNCTION(BlueprintCallable)
    bool Initialize(const FString& NewBaseUrl, float NewTimeoutSeconds);
    
    UFUNCTION(BlueprintCallable)
    void GetUserLoginResponse(const TArray<uint8>& Data, FCosmosResponseHeader& ResponseHeader, FCosmosUserLoginResponseParam& ResponseParam);
    
    UFUNCTION(BlueprintCallable)
    void GetUserGetTrackingUrlResponse(const TArray<uint8>& Data, FCosmosResponseHeader& ResponseHeader, FCosmosUserGetTrackingUrlResponseParam& ResponseParam);
    
    UFUNCTION(BlueprintCallable)
    void GetUserGetTrackingNumResponse(const TArray<uint8>& Data, FCosmosResponseHeader& ResponseHeader, FCosmosUserGetTrackingNumResponseParam& ResponseParam);
    
    UFUNCTION(BlueprintCallable)
    void GetUserGetCountryResponse(const TArray<uint8>& Data, FCosmosResponseHeader& ResponseHeader, FCosmosUserGetCountryResponseParam& ResponseParam);
    
    UFUNCTION(BlueprintCallable)
    void GetUserAuthResponse(const TArray<uint8>& Data, FCosmosResponseHeader& ResponseHeader, FCosmosUserAuthResponseParam& ResponseParam);
    
    UFUNCTION(BlueprintCallable)
    void GetSysKpiResponse(const TArray<uint8>& Data, FCosmosResponseHeader& ResponseHeader, FCosmosCommonResponseParam& ResponseParam);
    
    UFUNCTION(BlueprintCallable)
    void GetSysGetEnvResponse(const TArray<uint8>& Data, FCosmosResponseHeader& ResponseHeader, FCosmosSysGetEnvResponseParam& ResponseParam);
    
    UFUNCTION(BlueprintCallable)
    void GetSysCheckNgwordResponse(const TArray<uint8>& Data, FCosmosResponseHeader& ResponseHeader, FCosmosCommonResponseParam& ResponseParam);
    
    UFUNCTION(BlueprintCallable)
    void GetSysCheckNgnameResponse(const TArray<uint8>& Data, FCosmosResponseHeader& ResponseHeader, FCosmosCommonResponseParam& ResponseParam);
    
    UFUNCTION(BlueprintCallable)
    void GetSysAgreeKpiResponse(const TArray<uint8>& Data, FCosmosResponseHeader& ResponseHeader, FCosmosCommonResponseParam& ResponseParam);
    
    UFUNCTION(BlueprintCallable)
    void GetCommonResponse(const TArray<uint8>& Data, FCosmosResponseHeader& ResponseHeader, FCosmosCommonResponseParam& RespponseParam);
    
    UFUNCTION(BlueprintCallable)
    void GetCommonpurchaseTokushoResponse(const TArray<uint8>& Data, FCosmosResponseHeader& ResponseHeader, FCosmosCommonpurchaseTokushoResponseParam& ResponseParam);
    
    UFUNCTION(BlueprintCallable)
    void GetCommonpurchaseStartPurchaseResponse(const TArray<uint8>& Data, FCosmosResponseHeader& ResponseHeader, FCosmosCommonpurchaseStartPurchaseResponseParam& ResponseParam);
    
    UFUNCTION(BlueprintCallable)
    void GetCommonpurchaseGetPurchaseStatusResponse(const TArray<uint8>& Data, FCosmosResponseHeader& ResponseHeader, FCosmosCommonpurchaseGetPurchaseStatusResponseParam& ResponseParam);
    
    UFUNCTION(BlueprintCallable)
    void GetCommonpurchaseGetFundSettlementTextResponse(const TArray<uint8>& Data, FCosmosResponseHeader& ResponseHeader, FCosmosCommonpurchaseGetFundSettlementTextResponseParam& ResponseParam);
    
    UFUNCTION(BlueprintCallable)
    void GetCommonpurchaseGetCatalogResponse(const TArray<uint8>& Data, FCosmosResponseHeader& ResponseHeader, FCosmosCommonpurchaseGetCatalogResponseParam& ResponseParam);
    
    UFUNCTION(BlueprintCallable)
    void GetCommonpurchaseCompletePurchaseResponse(const TArray<uint8>& Data, FCosmosResponseHeader& ResponseHeader, FCosmosCommonResponseParam& ResponseParam);
    
    UFUNCTION(BlueprintCallable)
    void GetCommonpurchaseCancelPurchaseResponse(const TArray<uint8>& Data, FCosmosResponseHeader& ResponseHeader, FCosmosCommonResponseParam& ResponseParam);
    
    UFUNCTION(BlueprintCallable)
    void GetBnidEraseResponse(const TArray<uint8>& Data, FCosmosResponseHeader& ResponseHeader, FCosmosCommonResponseParam& ResponseParam);
    
    UFUNCTION(BlueprintCallable)
    void GetBnidEntryResponse(const TArray<uint8>& Data, FCosmosResponseHeader& ResponseHeader, FCosmosBnidEntryResponseParam& ResponseParam);
    
    UFUNCTION(BlueprintCallable)
    void GetBnidCheckStatusResponse(const TArray<uint8>& Data, FCosmosResponseHeader& ResponseHeader, FCosmosBnidCheckStatusResponseParam& ResponseParam);
    
    UFUNCTION(BlueprintCallable)
    bool CommonpurchaseTokusho(const FString& Language);
    
    UFUNCTION(BlueprintCallable)
    bool CommonpurchaseStartPurchase(const FString& Country, const FString& Language, const FString& Token, const FString& CatalogId, const FString& NpServiceLabel);
    
    UFUNCTION(BlueprintCallable)
    bool CommonpurchaseGetPurchaseStatus(const FString& Country, const FString& Language, const FString& Token, const FString& NpServiceLabel);
    
    UFUNCTION(BlueprintCallable)
    bool CommonpurchaseGetFundSettlementText(const FString& Language);
    
    UFUNCTION(BlueprintCallable)
    bool CommonpurchaseGetCatalog(const FString& Country, const FString& Language, const FString& Token, const FString& Label, const FString& NpServiceLabel);
    
    UFUNCTION(BlueprintCallable)
    bool CommonpurchaseCompletePurchase(const FString& Country, const FString& Language, const FString& Token, const FString& OrderId, const FString& PurchaseInfoId, const FString& NpServiceLabel);
    
    UFUNCTION(BlueprintCallable)
    bool CommonpurchaseCancelPurchase(const FString& PurchaseInfoId, const FString& Token, const FString& ErrorID, const FString& ErrorMessage);
    
    UFUNCTION(BlueprintCallable)
    bool BnidErase();
    
    UFUNCTION(BlueprintCallable)
    bool BnidEntry(const FString& Language, int32 Format);
    
    UFUNCTION(BlueprintCallable)
    bool BnidCheckStatus(const FString& Language);
    
    UFUNCTION(BlueprintCallable)
    void BindReceiveEvent(const FOnCosmosReceive& ReceiveEvent);
    
};

