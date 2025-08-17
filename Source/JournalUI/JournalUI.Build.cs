using UnrealBuildTool;
using System.IO;

public class JournalUI : ModuleRules
{
	public JournalUI(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] { "Core", "CoreUObject", "Engine", "InputCore", "EnhancedInput", "UMG", "CommonUI", "Slate", "ModelViewViewModel"} );
		
		PublicIncludePaths.AddRange(
			new string[] { "JournalUI", "JournalUI/JUI_UI"  } );
	}
}
