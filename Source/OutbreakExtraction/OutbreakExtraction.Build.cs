using UnrealBuildTool;

public class OutbreakExtraction : ModuleRules
{
	public OutbreakExtraction(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		// Core runtime + Enhanced Input (all controls run through Enhanced Input
		// so controller support and remapping come for free later).
		PublicDependencyModuleNames.AddRange(new string[]
		{
			"Core",
			"CoreUObject",
			"Engine",
			"InputCore",
			"EnhancedInput"
		});

		PrivateDependencyModuleNames.AddRange(new string[] { });
	}
}
