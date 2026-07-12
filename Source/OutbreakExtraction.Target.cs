using UnrealBuildTool;
using System.Collections.Generic;

public class OutbreakExtractionTarget : TargetRules
{
	public OutbreakExtractionTarget(TargetInfo Target) : base(Target)
	{
		Type = TargetType.Game;
		DefaultBuildSettings = BuildSettingsVersion.V5;
		IncludeOrderVersion = EngineIncludeOrderVersion.Unreal5_6;
		ExtraModuleNames.Add("OutbreakExtraction");
	}
}
