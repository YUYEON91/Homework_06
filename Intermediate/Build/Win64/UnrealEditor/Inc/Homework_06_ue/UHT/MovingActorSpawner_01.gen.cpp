// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Homework_06_ue/Public/MovingActorSpawner_01.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeMovingActorSpawner_01() {}

// Begin Cross Module References
COREUOBJECT_API UClass* Z_Construct_UClass_UClass();
ENGINE_API UClass* Z_Construct_UClass_AActor();
ENGINE_API UClass* Z_Construct_UClass_AActor_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UBoxComponent_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_USceneComponent_NoRegister();
HOMEWORK_06_UE_API UClass* Z_Construct_UClass_AMovingActorSpawner_01();
HOMEWORK_06_UE_API UClass* Z_Construct_UClass_AMovingActorSpawner_01_NoRegister();
UPackage* Z_Construct_UPackage__Script_Homework_06_ue();
// End Cross Module References

// Begin Class AMovingActorSpawner_01 Function ScheduleNextSpawn
struct Z_Construct_UFunction_AMovingActorSpawner_01_ScheduleNextSpawn_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/MovingActorSpawner_01.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AMovingActorSpawner_01_ScheduleNextSpawn_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AMovingActorSpawner_01, nullptr, "ScheduleNextSpawn", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00080401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AMovingActorSpawner_01_ScheduleNextSpawn_Statics::Function_MetaDataParams), Z_Construct_UFunction_AMovingActorSpawner_01_ScheduleNextSpawn_Statics::Function_MetaDataParams) };
UFunction* Z_Construct_UFunction_AMovingActorSpawner_01_ScheduleNextSpawn()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AMovingActorSpawner_01_ScheduleNextSpawn_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AMovingActorSpawner_01::execScheduleNextSpawn)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ScheduleNextSpawn();
	P_NATIVE_END;
}
// End Class AMovingActorSpawner_01 Function ScheduleNextSpawn

// Begin Class AMovingActorSpawner_01 Function SpawnActor
struct Z_Construct_UFunction_AMovingActorSpawner_01_SpawnActor_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/MovingActorSpawner_01.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AMovingActorSpawner_01_SpawnActor_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AMovingActorSpawner_01, nullptr, "SpawnActor", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00080401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AMovingActorSpawner_01_SpawnActor_Statics::Function_MetaDataParams), Z_Construct_UFunction_AMovingActorSpawner_01_SpawnActor_Statics::Function_MetaDataParams) };
UFunction* Z_Construct_UFunction_AMovingActorSpawner_01_SpawnActor()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AMovingActorSpawner_01_SpawnActor_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AMovingActorSpawner_01::execSpawnActor)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SpawnActor();
	P_NATIVE_END;
}
// End Class AMovingActorSpawner_01 Function SpawnActor

// Begin Class AMovingActorSpawner_01
void AMovingActorSpawner_01::StaticRegisterNativesAMovingActorSpawner_01()
{
	UClass* Class = AMovingActorSpawner_01::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "ScheduleNextSpawn", &AMovingActorSpawner_01::execScheduleNextSpawn },
		{ "SpawnActor", &AMovingActorSpawner_01::execSpawnActor },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AMovingActorSpawner_01);
UClass* Z_Construct_UClass_AMovingActorSpawner_01_NoRegister()
{
	return AMovingActorSpawner_01::StaticClass();
}
struct Z_Construct_UClass_AMovingActorSpawner_01_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "MovingActorSpawner_01.h" },
		{ "ModuleRelativePath", "Public/MovingActorSpawner_01.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SceneRoot_MetaData[] = {
		{ "Category", "Components" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/MovingActorSpawner_01.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SpawnVolume_MetaData[] = {
		{ "Category", "Components" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/MovingActorSpawner_01.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ActorLifeSpan_MetaData[] = {
		{ "Category", "Spawning" },
		{ "ModuleRelativePath", "Public/MovingActorSpawner_01.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RespawnDelay_MetaData[] = {
		{ "Category", "Spawning" },
		{ "ModuleRelativePath", "Public/MovingActorSpawner_01.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ActorToSpawn_MetaData[] = {
		{ "Category", "Spawning" },
		{ "ModuleRelativePath", "Public/MovingActorSpawner_01.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SceneRoot;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SpawnVolume;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ActorLifeSpan;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_RespawnDelay;
	static const UECodeGen_Private::FClassPropertyParams NewProp_ActorToSpawn;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_AMovingActorSpawner_01_ScheduleNextSpawn, "ScheduleNextSpawn" }, // 3872482155
		{ &Z_Construct_UFunction_AMovingActorSpawner_01_SpawnActor, "SpawnActor" }, // 421439597
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AMovingActorSpawner_01>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AMovingActorSpawner_01_Statics::NewProp_SceneRoot = { "SceneRoot", nullptr, (EPropertyFlags)0x00200800000a001d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AMovingActorSpawner_01, SceneRoot), Z_Construct_UClass_USceneComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SceneRoot_MetaData), NewProp_SceneRoot_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AMovingActorSpawner_01_Statics::NewProp_SpawnVolume = { "SpawnVolume", nullptr, (EPropertyFlags)0x002008000008000d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AMovingActorSpawner_01, SpawnVolume), Z_Construct_UClass_UBoxComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SpawnVolume_MetaData), NewProp_SpawnVolume_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AMovingActorSpawner_01_Statics::NewProp_ActorLifeSpan = { "ActorLifeSpan", nullptr, (EPropertyFlags)0x0020080000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AMovingActorSpawner_01, ActorLifeSpan), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ActorLifeSpan_MetaData), NewProp_ActorLifeSpan_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AMovingActorSpawner_01_Statics::NewProp_RespawnDelay = { "RespawnDelay", nullptr, (EPropertyFlags)0x0020080000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AMovingActorSpawner_01, RespawnDelay), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RespawnDelay_MetaData), NewProp_RespawnDelay_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_AMovingActorSpawner_01_Statics::NewProp_ActorToSpawn = { "ActorToSpawn", nullptr, (EPropertyFlags)0x0024080000000001, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AMovingActorSpawner_01, ActorToSpawn), Z_Construct_UClass_UClass, Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ActorToSpawn_MetaData), NewProp_ActorToSpawn_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AMovingActorSpawner_01_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AMovingActorSpawner_01_Statics::NewProp_SceneRoot,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AMovingActorSpawner_01_Statics::NewProp_SpawnVolume,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AMovingActorSpawner_01_Statics::NewProp_ActorLifeSpan,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AMovingActorSpawner_01_Statics::NewProp_RespawnDelay,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AMovingActorSpawner_01_Statics::NewProp_ActorToSpawn,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AMovingActorSpawner_01_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_AMovingActorSpawner_01_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_Homework_06_ue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AMovingActorSpawner_01_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AMovingActorSpawner_01_Statics::ClassParams = {
	&AMovingActorSpawner_01::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_AMovingActorSpawner_01_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_AMovingActorSpawner_01_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AMovingActorSpawner_01_Statics::Class_MetaDataParams), Z_Construct_UClass_AMovingActorSpawner_01_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AMovingActorSpawner_01()
{
	if (!Z_Registration_Info_UClass_AMovingActorSpawner_01.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AMovingActorSpawner_01.OuterSingleton, Z_Construct_UClass_AMovingActorSpawner_01_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AMovingActorSpawner_01.OuterSingleton;
}
template<> HOMEWORK_06_UE_API UClass* StaticClass<AMovingActorSpawner_01>()
{
	return AMovingActorSpawner_01::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(AMovingActorSpawner_01);
AMovingActorSpawner_01::~AMovingActorSpawner_01() {}
// End Class AMovingActorSpawner_01

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_Won_Documents_Unreal_Projects_Homework_06_ue_Source_Homework_06_ue_Public_MovingActorSpawner_01_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AMovingActorSpawner_01, AMovingActorSpawner_01::StaticClass, TEXT("AMovingActorSpawner_01"), &Z_Registration_Info_UClass_AMovingActorSpawner_01, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AMovingActorSpawner_01), 1073180590U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_Won_Documents_Unreal_Projects_Homework_06_ue_Source_Homework_06_ue_Public_MovingActorSpawner_01_h_3100094775(TEXT("/Script/Homework_06_ue"),
	Z_CompiledInDeferFile_FID_Users_Won_Documents_Unreal_Projects_Homework_06_ue_Source_Homework_06_ue_Public_MovingActorSpawner_01_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_Won_Documents_Unreal_Projects_Homework_06_ue_Source_Homework_06_ue_Public_MovingActorSpawner_01_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
