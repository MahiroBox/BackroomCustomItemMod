using UnrealBuildTool;

public class EscapeTheBackroomsGameTarget : TargetRules {
	public EscapeTheBackroomsGameTarget(TargetInfo Target) : base(Target) {
		Type = TargetType.Game;
		DefaultBuildSettings = BuildSettingsVersion.V2;
		ExtraModuleNames.AddRange(new string[] {
			"Backrooms",
		});
	}
}
