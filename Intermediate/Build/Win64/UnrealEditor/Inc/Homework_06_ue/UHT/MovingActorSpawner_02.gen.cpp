// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Homework_06_ue/Public/MovingActorSpawner_02.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeMovingActorSpawner_02() {}

// Begin Cross Module References
COREUOBJECT_API UClass* Z_Construct_UClass_UClass();
ENGINE_API UClass* Z_Construct_UClass_AActor();
ENGINE_API UClass* Z_Construct_UClass_AActor_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UBoxComponent_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_USceneComponent_NoRegister();
HOMEWORK_06_UE_API UClass* Z_Construct_UClass_AMovingActorSpawner_02();
HOMEWORK_06_UE_API UClass* Z_Construct_UClass_AMovingActorSpawner_02_NoRegister();
UPackage* Z_Construct_UPackage__Script_Homework_06_ue();
// End Cross Module References

// Begin Class AMovingActorSpawner_02
void AMovingActorSpawner_02::StaticRegisterNativesAMovingActorSpawner_02()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AMovingActorSpawner_02);
UClass* Z_Construct_UClass_AMovingActorSpawner_02_NoRegister()
{
	return AMovingActorSpawner_02::StaticClass();
}
struct Z_Construct_UClass_AMovingActorSpawner_02_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "MovingActorSpawner_02.h" },
		{ "ModuleRelativePath", "Public/MovingActorSpawner_02.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SceneRoot_MetaData[] = {
		{ "Category", "Components" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/MovingActorSpawner_02.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SpawnVolume_MetaData[] = {
		{ "Category", "Spawning" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/MovingActorSpawner_02.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ActorToSpawn_MetaData[] = {
		{ "Category", "Spawning" },
		{ "ModuleRelativePath", "Public/MovingActorSpawner_02.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MinLifeSpan_MetaData[] = {
		{ "Category", "Timing" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd \xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd \xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\n" },
#endif
		{ "ModuleRelativePath", "Public/MovingActorSpawner_02.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd \xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd \xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaxLifeSpan_MetaData[] = {
		{ "Category", "Timing" },
		{ "ModuleRelativePath", "Public/MovingActorSpawner_02.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MinRespawnDelay_MetaData[] = {
		{ "Category", "Timing" },
		{ "ModuleRelativePath", "Public/MovingActorSpawner_02.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaxRespawnDelay_MetaData[] = {
		{ "Category", "Timing" },
		{ "ModuleRelativePath", "Public/MovingActorSpawner_02.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SceneRoot;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SpawnVolume;
	static const UECodeGen_Private::FClassPropertyParams NewProp_ActorToSpawn;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MinLifeSpan;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MaxLifeSpan;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MinRespawnDelay;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MaxRespawnDelay;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AMovingActorSpawner_02>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AMovingActorSpawner_02_Statics::NewProp_SceneRoot = { "SceneRoot", nullptr, (EPropertyFlags)0x00200800000a001d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AMovingActorSpawner_02, SceneRoot), Z_Construct_UClass_USceneComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SceneRoot_MetaData), NewProp_SceneRoot_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AMovingActorSpawner_02_Statics::NewProp_SpawnVolume = { "SpawnVolume", nullptr, (EPropertyFlags)0x00200800000a0009, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AMovingActorSpawner_02, SpawnVolume), Z_Construct_UClass_UBoxComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SpawnVolume_MetaData), NewProp_SpawnVolume_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_AMovingActorSpawner_02_Statics::NewProp_ActorToSpawn = { "ActorToSpawn", nullptr, (EPropertyFlags)0x0024080000000005, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AMovingActorSpawner_02, ActorToSpawn), Z_Construct_UClass_UClass, Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ActorToSpawn_MetaData), NewProp_ActorToSpawn_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AMovingActorSpawner_02_Statics::NewProp_MinLifeSpan = { "MinLifeSpan", nullptr, (EPropertyFlags)0x0020080000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AMovingActorSpawner_02, MinLifeSpan), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MinLifeSpan_MetaData), NewProp_MinLifeSpan_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AMovingActorSpawner_02_Statics::NewProp_MaxLifeSpan = { "MaxLifeSpan", nullptr, (EPropertyFlags)0x0020080000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AMovingActorSpawner_02, MaxLifeSpan), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaxLifeSpan_MetaData), NewProp_MaxLifeSpan_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AMovingActorSpawner_02_Statics::NewProp_MinRespawnDelay = { "MinRespawnDelay", nullptr, (EPropertyFlags)0x0020080000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AMovingActorSpawner_02, MinRespawnDelay), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MinRespawnDelay_MetaData), NewProp_MinRespawnDelay_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AMovingActorSpawner_02_Statics::NewProp_MaxRespawnDelay = { "MaxRespawnDelay", nullptr, (EPropertyFlags)0x0020080000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AMovingActorSpawner_02, MaxRespawnDelay), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaxRespawnDelay_MetaData), NewProp_MaxRespawnDelay_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AMovingActorSpawner_02_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AMovingActorSpawner_02_Statics::NewProp_SceneRoot,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AMovingActorSpawner_02_Statics::NewProp_SpawnVolume,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AMovingActorSpawner_02_Statics::NewProp_ActorToSpawn,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AMovingActorSpawner_02_Statics::NewProp_MinLifeSpan,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AMovingActorSpawner_02_Statics::NewProp_MaxLifeSpan,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AMovingActorSpawner_02_Statics::NewProp_MinRespawnDelay,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AMovingActorSpawner_02_Statics::NewProp_MaxRespawnDelay,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AMovingActorSpawner_02_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_AMovingActorSpawner_02_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_Homework_06_ue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AMovingActorSpawner_02_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AMovingActorSpawner_02_Statics::ClassParams = {
	&AMovingActorSpawner_02::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_AMovingActorSpawner_02_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_AMovingActorSpawner_02_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AMovingActorSpawner_02_Statics::Class_MetaDataParams), Z_Construct_UClass_AMovingActorSpawner_02_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AMovingActorSpawner_02()
{
	if (!Z_Registration_Info_UClass_AMovingActorSpawner_02.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AMovingActorSpawner_02.OuterSingleton, Z_Construct_UClass_AMovingActorSpawner_02_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AMovingActorSpawner_02.OuterSingleton;
}
template<> HOMEWORK_06_UE_API UClass* StaticClass<AMovingActorSpawner_02>()
{
	return AMovingActorSpawner_02::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(AMovingActorSpawner_02);
AMovingActorSpawner_02::~AMovingActorSpawner_02() {}
// End Class AMovingActorSpawner_02

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_Won_Documents_Unreal_Projects_Homework_06_ue_Source_Homework_06_ue_Public_MovingActorSpawner_02_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AMovingActorSpawner_02, AMovingActorSpawner_02::StaticClass, TEXT("AMovingActorSpawner_02"), &Z_Registration_Info_UClass_AMovingActorSpawner_02, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AMovingActorSpawner_02), 1769919040U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_Won_Documents_Unreal_Projects_Homework_06_ue_Source_Homework_06_ue_Public_MovingActorSpawner_02_h_426511577(TEXT("/Script/Homework_06_ue"),
	Z_CompiledInDeferFile_FID_Users_Won_Documents_Unreal_Projects_Homework_06_ue_Source_Homework_06_ue_Public_MovingActorSpawner_02_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_Won_Documents_Unreal_Projects_Homework_06_ue_Source_Homework_06_ue_Public_MovingActorSpawner_02_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
