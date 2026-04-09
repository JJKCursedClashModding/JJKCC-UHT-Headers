#include "WebApiConnect.h"

UWebApiConnect::UWebApiConnect() {
}

bool UWebApiConnect::UserLogin(const FString& PUserId, const FString& Token) {
    return false;
}

bool UWebApiConnect::UserGetTrackingUrl(const FString& Country, int32 Format) {
    return false;
}

bool UWebApiConnect::UserGetTrackingNum() {
    return false;
}

bool UWebApiConnect::UserGetCountry() {
    return false;
}

bool UWebApiConnect::UserAuth(const FString& PUserId, const FString& Token) {
    return false;
}

bool UWebApiConnect::SysKpi(const TArray<FCosmosKpiNoData>& KpiNoList) {
    return false;
}

bool UWebApiConnect::SysGetEnv(int32 IssuerId, const FString& Token, int32 Region) {
    return false;
}

bool UWebApiConnect::SysCheckNgword(const FString& Word, const FString& Language, const FString& ChatNumber, const FString& RoomNumber) {
    return false;
}

bool UWebApiConnect::SysCheckNgname(const FString& Word, const FString& Language) {
    return false;
}

bool UWebApiConnect::SysAgreeKpi(int32 AgreeFlg) {
    return false;
}

bool UWebApiConnect::SetHeader(const FString& titleCd, const FString& userId, const FString& session, int32 platform, int32 skuType) {
    return false;
}

bool UWebApiConnect::IsBusy() const {
    return false;
}

bool UWebApiConnect::Initialize(const FString& NewBaseUrl, float NewTimeoutSeconds) {
    return false;
}

void UWebApiConnect::GetUserLoginResponse(const TArray<uint8>& Data, FCosmosResponseHeader& ResponseHeader, FCosmosUserLoginResponseParam& ResponseParam) {
}

void UWebApiConnect::GetUserGetTrackingUrlResponse(const TArray<uint8>& Data, FCosmosResponseHeader& ResponseHeader, FCosmosUserGetTrackingUrlResponseParam& ResponseParam) {
}

void UWebApiConnect::GetUserGetTrackingNumResponse(const TArray<uint8>& Data, FCosmosResponseHeader& ResponseHeader, FCosmosUserGetTrackingNumResponseParam& ResponseParam) {
}

void UWebApiConnect::GetUserGetCountryResponse(const TArray<uint8>& Data, FCosmosResponseHeader& ResponseHeader, FCosmosUserGetCountryResponseParam& ResponseParam) {
}

void UWebApiConnect::GetUserAuthResponse(const TArray<uint8>& Data, FCosmosResponseHeader& ResponseHeader, FCosmosUserAuthResponseParam& ResponseParam) {
}

void UWebApiConnect::GetSysKpiResponse(const TArray<uint8>& Data, FCosmosResponseHeader& ResponseHeader, FCosmosCommonResponseParam& ResponseParam) {
}

void UWebApiConnect::GetSysGetEnvResponse(const TArray<uint8>& Data, FCosmosResponseHeader& ResponseHeader, FCosmosSysGetEnvResponseParam& ResponseParam) {
}

void UWebApiConnect::GetSysCheckNgwordResponse(const TArray<uint8>& Data, FCosmosResponseHeader& ResponseHeader, FCosmosCommonResponseParam& ResponseParam) {
}

void UWebApiConnect::GetSysCheckNgnameResponse(const TArray<uint8>& Data, FCosmosResponseHeader& ResponseHeader, FCosmosCommonResponseParam& ResponseParam) {
}

void UWebApiConnect::GetSysAgreeKpiResponse(const TArray<uint8>& Data, FCosmosResponseHeader& ResponseHeader, FCosmosCommonResponseParam& ResponseParam) {
}

void UWebApiConnect::GetCommonResponse(const TArray<uint8>& Data, FCosmosResponseHeader& ResponseHeader, FCosmosCommonResponseParam& RespponseParam) {
}

void UWebApiConnect::GetCommonpurchaseTokushoResponse(const TArray<uint8>& Data, FCosmosResponseHeader& ResponseHeader, FCosmosCommonpurchaseTokushoResponseParam& ResponseParam) {
}

void UWebApiConnect::GetCommonpurchaseStartPurchaseResponse(const TArray<uint8>& Data, FCosmosResponseHeader& ResponseHeader, FCosmosCommonpurchaseStartPurchaseResponseParam& ResponseParam) {
}

void UWebApiConnect::GetCommonpurchaseGetPurchaseStatusResponse(const TArray<uint8>& Data, FCosmosResponseHeader& ResponseHeader, FCosmosCommonpurchaseGetPurchaseStatusResponseParam& ResponseParam) {
}

void UWebApiConnect::GetCommonpurchaseGetFundSettlementTextResponse(const TArray<uint8>& Data, FCosmosResponseHeader& ResponseHeader, FCosmosCommonpurchaseGetFundSettlementTextResponseParam& ResponseParam) {
}

void UWebApiConnect::GetCommonpurchaseGetCatalogResponse(const TArray<uint8>& Data, FCosmosResponseHeader& ResponseHeader, FCosmosCommonpurchaseGetCatalogResponseParam& ResponseParam) {
}

void UWebApiConnect::GetCommonpurchaseCompletePurchaseResponse(const TArray<uint8>& Data, FCosmosResponseHeader& ResponseHeader, FCosmosCommonResponseParam& ResponseParam) {
}

void UWebApiConnect::GetCommonpurchaseCancelPurchaseResponse(const TArray<uint8>& Data, FCosmosResponseHeader& ResponseHeader, FCosmosCommonResponseParam& ResponseParam) {
}

void UWebApiConnect::GetBnidEraseResponse(const TArray<uint8>& Data, FCosmosResponseHeader& ResponseHeader, FCosmosCommonResponseParam& ResponseParam) {
}

void UWebApiConnect::GetBnidEntryResponse(const TArray<uint8>& Data, FCosmosResponseHeader& ResponseHeader, FCosmosBnidEntryResponseParam& ResponseParam) {
}

void UWebApiConnect::GetBnidCheckStatusResponse(const TArray<uint8>& Data, FCosmosResponseHeader& ResponseHeader, FCosmosBnidCheckStatusResponseParam& ResponseParam) {
}

bool UWebApiConnect::CommonpurchaseTokusho(const FString& Language) {
    return false;
}

bool UWebApiConnect::CommonpurchaseStartPurchase(const FString& Country, const FString& Language, const FString& Token, const FString& CatalogId, const FString& NpServiceLabel) {
    return false;
}

bool UWebApiConnect::CommonpurchaseGetPurchaseStatus(const FString& Country, const FString& Language, const FString& Token, const FString& NpServiceLabel) {
    return false;
}

bool UWebApiConnect::CommonpurchaseGetFundSettlementText(const FString& Language) {
    return false;
}

bool UWebApiConnect::CommonpurchaseGetCatalog(const FString& Country, const FString& Language, const FString& Token, const FString& Label, const FString& NpServiceLabel) {
    return false;
}

bool UWebApiConnect::CommonpurchaseCompletePurchase(const FString& Country, const FString& Language, const FString& Token, const FString& OrderId, const FString& PurchaseInfoId, const FString& NpServiceLabel) {
    return false;
}

bool UWebApiConnect::CommonpurchaseCancelPurchase(const FString& PurchaseInfoId, const FString& Token, const FString& ErrorID, const FString& ErrorMessage) {
    return false;
}

bool UWebApiConnect::BnidErase() {
    return false;
}

bool UWebApiConnect::BnidEntry(const FString& Language, int32 Format) {
    return false;
}

bool UWebApiConnect::BnidCheckStatus(const FString& Language) {
    return false;
}

void UWebApiConnect::BindReceiveEvent(const FOnCosmosReceive& ReceiveEvent) {
}


