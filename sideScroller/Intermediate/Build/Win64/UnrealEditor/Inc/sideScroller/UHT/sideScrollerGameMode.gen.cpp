// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "sideScroller/sideScrollerGameMode.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodesideScrollerGameMode() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_AGameModeBase();
SIDESCROLLER_API UClass* Z_Construct_UClass_AsideScrollerGameMode();
SIDESCROLLER_API UClass* Z_Construct_UClass_AsideScrollerGameMode_NoRegister();
UPackage* Z_Construct_UPackage__Script_sideScroller();
// End Cross Module References

// Begin Class AsideScrollerGameMode
void AsideScrollerGameMode::StaticRegisterNativesAsideScrollerGameMode()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AsideScrollerGameMode);
UClass* Z_Construct_UClass_AsideScrollerGameMode_NoRegister()
{
	return AsideScrollerGameMode::StaticClass();
}
struct Z_Construct_UClass_AsideScrollerGameMode_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "HideCategories", "Info Rendering MovementReplication Replication Actor Input Movement Collision Rendering HLOD WorldPartition DataLayers Transformation" },
		{ "IncludePath", "sideScrollerGameMode.h" },
		{ "ModuleRelativePath", "sideScrollerGameMode.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AsideScrollerGameMode>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_AsideScrollerGameMode_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AGameModeBase,
	(UObject* (*)())Z_Construct_UPackage__Script_sideScroller,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AsideScrollerGameMode_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AsideScrollerGameMode_Statics::ClassParams = {
	&AsideScrollerGameMode::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x008802ACu,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AsideScrollerGameMode_Statics::Class_MetaDataParams), Z_Construct_UClass_AsideScrollerGameMode_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AsideScrollerGameMode()
{
	if (!Z_Registration_Info_UClass_AsideScrollerGameMode.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AsideScrollerGameMode.OuterSingleton, Z_Construct_UClass_AsideScrollerGameMode_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AsideScrollerGameMode.OuterSingleton;
}
template<> SIDESCROLLER_API UClass* StaticClass<AsideScrollerGameMode>()
{
	return AsideScrollerGameMode::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(AsideScrollerGameMode);
AsideScrollerGameMode::~AsideScrollerGameMode() {}
// End Class AsideScrollerGameMode

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_Kornel_Documents_Unreal_Projects_sideScroller_Source_sideScroller_sideScrollerGameMode_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AsideScrollerGameMode, AsideScrollerGameMode::StaticClass, TEXT("AsideScrollerGameMode"), &Z_Registration_Info_UClass_AsideScrollerGameMode, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AsideScrollerGameMode), 2674600104U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_Kornel_Documents_Unreal_Projects_sideScroller_Source_sideScroller_sideScrollerGameMode_h_1373969432(TEXT("/Script/sideScroller"),
	Z_CompiledInDeferFile_FID_Users_Kornel_Documents_Unreal_Projects_sideScroller_Source_sideScroller_sideScrollerGameMode_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_Kornel_Documents_Unreal_Projects_sideScroller_Source_sideScroller_sideScrollerGameMode_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
