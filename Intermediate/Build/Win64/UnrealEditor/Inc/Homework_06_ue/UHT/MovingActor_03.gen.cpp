// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Homework_06_ue/Public/MovingActor_03.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeMovingActor_03() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_AActor();
ENGINE_API UClass* Z_Construct_UClass_USceneComponent_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UStaticMeshComponent_NoRegister();
HOMEWORK_06_UE_API UClass* Z_Construct_UClass_AMovingActor_03();
HOMEWORK_06_UE_API UClass* Z_Construct_UClass_AMovingActor_03_NoRegister();
UPackage* Z_Construct_UPackage__Script_Homework_06_ue();
// End Cross Module References

// Begin Class AMovingActor_03 Function Moving
struct Z_Construct_UFunction_AMovingActor_03_Moving_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/MovingActor_03.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AMovingActor_03_Moving_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AMovingActor_03, nullptr, "Moving", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00080401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AMovingActor_03_Moving_Statics::Function_MetaDataParams), Z_Construct_UFunction_AMovingActor_03_Moving_Statics::Function_MetaDataParams) };
UFunction* Z_Construct_UFunction_AMovingActor_03_Moving()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AMovingActor_03_Moving_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AMovingActor_03::execMoving)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->Moving();
	P_NATIVE_END;
}
// End Class AMovingActor_03 Function Moving

// Begin Class AMovingActor_03
void AMovingActor_03::StaticRegisterNativesAMovingActor_03()
{
	UClass* Class = AMovingActor_03::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "Moving", &AMovingActor_03::execMoving },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AMovingActor_03);
UClass* Z_Construct_UClass_AMovingActor_03_NoRegister()
{
	return AMovingActor_03::StaticClass();
}
struct Z_Construct_UClass_AMovingActor_03_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "MovingActor_03.h" },
		{ "ModuleRelativePath", "Public/MovingActor_03.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SceneRoot_MetaData[] = {
		{ "Category", "MovingActor_03|Components" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/MovingActor_03.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_StaticMeshComp_MetaData[] = {
		{ "Category", "MovingActor_03|Components" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/MovingActor_03.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MoveSpeed_MetaData[] = {
		{ "Category", "MovingActor_03|Movement" },
		{ "ModuleRelativePath", "Public/MovingActor_03.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaxRange_MetaData[] = {
		{ "Category", "MovingActor_03|Movement" },
		{ "ModuleRelativePath", "Public/MovingActor_03.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Delay_MetaData[] = {
		{ "Category", "MovingActor_03|Movement" },
		{ "ModuleRelativePath", "Public/MovingActor_03.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SceneRoot;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_StaticMeshComp;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MoveSpeed;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MaxRange;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Delay;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_AMovingActor_03_Moving, "Moving" }, // 3721461324
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AMovingActor_03>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AMovingActor_03_Statics::NewProp_SceneRoot = { "SceneRoot", nullptr, (EPropertyFlags)0x00200800000a001d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AMovingActor_03, SceneRoot), Z_Construct_UClass_USceneComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SceneRoot_MetaData), NewProp_SceneRoot_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AMovingActor_03_Statics::NewProp_StaticMeshComp = { "StaticMeshComp", nullptr, (EPropertyFlags)0x002008000008000d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AMovingActor_03, StaticMeshComp), Z_Construct_UClass_UStaticMeshComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_StaticMeshComp_MetaData), NewProp_StaticMeshComp_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AMovingActor_03_Statics::NewProp_MoveSpeed = { "MoveSpeed", nullptr, (EPropertyFlags)0x0020080000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AMovingActor_03, MoveSpeed), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MoveSpeed_MetaData), NewProp_MoveSpeed_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AMovingActor_03_Statics::NewProp_MaxRange = { "MaxRange", nullptr, (EPropertyFlags)0x0020080000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AMovingActor_03, MaxRange), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaxRange_MetaData), NewProp_MaxRange_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AMovingActor_03_Statics::NewProp_Delay = { "Delay", nullptr, (EPropertyFlags)0x0020080000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AMovingActor_03, Delay), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Delay_MetaData), NewProp_Delay_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AMovingActor_03_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AMovingActor_03_Statics::NewProp_SceneRoot,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AMovingActor_03_Statics::NewProp_StaticMeshComp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AMovingActor_03_Statics::NewProp_MoveSpeed,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AMovingActor_03_Statics::NewProp_MaxRange,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AMovingActor_03_Statics::NewProp_Delay,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AMovingActor_03_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_AMovingActor_03_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_Homework_06_ue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AMovingActor_03_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AMovingActor_03_Statics::ClassParams = {
	&AMovingActor_03::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_AMovingActor_03_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_AMovingActor_03_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AMovingActor_03_Statics::Class_MetaDataParams), Z_Construct_UClass_AMovingActor_03_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AMovingActor_03()
{
	if (!Z_Registration_Info_UClass_AMovingActor_03.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AMovingActor_03.OuterSingleton, Z_Construct_UClass_AMovingActor_03_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AMovingActor_03.OuterSingleton;
}
template<> HOMEWORK_06_UE_API UClass* StaticClass<AMovingActor_03>()
{
	return AMovingActor_03::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(AMovingActor_03);
AMovingActor_03::~AMovingActor_03() {}
// End Class AMovingActor_03

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_Won_Documents_Unreal_Projects_Homework_06_ue_Source_Homework_06_ue_Public_MovingActor_03_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AMovingActor_03, AMovingActor_03::StaticClass, TEXT("AMovingActor_03"), &Z_Registration_Info_UClass_AMovingActor_03, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AMovingActor_03), 128622545U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_Won_Documents_Unreal_Projects_Homework_06_ue_Source_Homework_06_ue_Public_MovingActor_03_h_3269932186(TEXT("/Script/Homework_06_ue"),
	Z_CompiledInDeferFile_FID_Users_Won_Documents_Unreal_Projects_Homework_06_ue_Source_Homework_06_ue_Public_MovingActor_03_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_Won_Documents_Unreal_Projects_Homework_06_ue_Source_Homework_06_ue_Public_MovingActor_03_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
