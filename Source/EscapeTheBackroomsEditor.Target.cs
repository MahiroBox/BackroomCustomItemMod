using UnrealBuildTool;

public class EscapeTheBackroomsEditorTarget : TargetRules {
	public EscapeTheBackroomsEditorTarget(TargetInfo Target) : base(Target) {
		Type = TargetType.Editor;
		DefaultBuildSettings = BuildSettingsVersion.V2;
		ExtraModuleNames.AddRange(new string[] {
			"Backrooms",
		});
	}
}
