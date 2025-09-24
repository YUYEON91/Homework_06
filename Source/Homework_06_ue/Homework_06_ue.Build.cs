// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class Homework_06_ue : ModuleRules
{
	public Homework_06_ue(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] { "Core", "CoreUObject", "Engine", "InputCore", "EnhancedInput" });
	}
}
