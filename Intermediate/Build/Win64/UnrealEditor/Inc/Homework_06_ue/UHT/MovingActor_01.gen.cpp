// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Homework_06_ue/Public/MovingActor_01.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeMovingActor_01() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_AActor();
ENGINE_API UClass* Z_Construct_UClass_USceneComponent_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UStaticMeshComponent_NoRegister();
HOMEWORK_06_UE_API UClass* Z_Construct_UClass_AMovingActor_01();
HOMEWORK_06_UE_API UClass* Z_Construct_UClass_AMovingActor_01_NoRegister();
UPackage* Z_Construct_UPackage__Script_Homework_06_ue();
// End Cross Module References

// Begin Class AMovingActor_01
void AMovingActor_01::StaticRegisterNativesAMovingActor_01()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AMovingActor_01);
UClass* Z_Construct_UClass_AMovingActor_01_NoRegister()
{
	return AMovingActor_01::StaticClass();
}
struct Z_Construct_UClass_AMovingActor_01_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "MovingActor_01.h" },
		{ "ModuleRelativePath", "Public/MovingActor_01.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SceneRoot_MetaData[] = {
		{ "Category", "MovingActor_01|Components" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/MovingActor_01.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_StaticMeshComp_MetaData[] = {
		{ "Category", "MovingActor_01|Components" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/MovingActor_01.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RotationSpeed_MetaData[] = {
		{ "Category", "MovingActor_01|Properties" },
		{ "ModuleRelativePath", "Public/MovingActor_01.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SceneRoot;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_StaticMeshComp;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_RotationSpeed;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AMovingActor_01>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AMovingActor_01_Statics::NewProp_SceneRoot = { "SceneRoot", nullptr, (EPropertyFlags)0x00200800000a001d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AMovingActor_01, SceneRoot), Z_Construct_UClass_USceneComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SceneRoot_MetaData), NewProp_SceneRoot_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AMovingActor_01_Statics::NewProp_StaticMeshComp = { "StaticMeshComp", nullptr, (EPropertyFlags)0x002008000008000d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AMovingActor_01, StaticMeshComp), Z_Construct_UClass_UStaticMeshComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_StaticMeshComp_MetaData), NewProp_StaticMeshComp_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AMovingActor_01_Statics::NewProp_RotationSpeed = { "RotationSpeed", nullptr, (EPropertyFlags)0x0020080000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AMovingActor_01, RotationSpeed), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RotationSpeed_MetaData), NewProp_RotationSpeed_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AMovingActor_01_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AMovingActor_01_Statics::NewProp_SceneRoot,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AMovingActor_01_Statics::NewProp_StaticMeshComp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AMovingActor_01_Statics::NewProp_RotationSpeed,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AMovingActor_01_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_AMovingActor_01_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_Homework_06_ue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AMovingActor_01_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AMovingActor_01_Statics::ClassParams = {
	&AMovingActor_01::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_AMovingActor_01_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_AMovingActor_01_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AMovingActor_01_Statics::Class_MetaDataParams), Z_Construct_UClass_AMovingActor_01_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AMovingActor_01()
{
	if (!Z_Registration_Info_UClass_AMovingActor_01.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AMovingActor_01.OuterSingleton, Z_Construct_UClass_AMovingActor_01_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AMovingActor_01.OuterSingleton;
}
template<> HOMEWORK_06_UE_API UClass* StaticClass<AMovingActor_01>()
{
	return AMovingActor_01::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(AMovingActor_01);
AMovingActor_01::~AMovingActor_01() {}
// End Class AMovingActor_01

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_Won_Documents_Unreal_Projects_Homework_06_ue_Source_Homework_06_ue_Public_MovingActor_01_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AMovingActor_01, AMovingActor_01::StaticClass, TEXT("AMovingActor_01"), &Z_Registration_Info_UClass_AMovingActor_01, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AMovingActor_01), 2187470020U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_Won_Documents_Unreal_Projects_Homework_06_ue_Source_Homework_06_ue_Public_MovingActor_01_h_2085272787(TEXT("/Script/Homework_06_ue"),
	Z_CompiledInDeferFile_FID_Users_Won_Documents_Unreal_Projects_Homework_06_ue_Source_Homework_06_ue_Public_MovingActor_01_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_Won_Documents_Unreal_Projects_Homework_06_ue_Source_Homework_06_ue_Public_MovingActor_01_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
