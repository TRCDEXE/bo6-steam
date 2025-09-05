#pragma once

enum class HealthBarPosition {
	Left,
	Right,
	Top,
	Bottom
};

enum class AimBone {
	Head,
	Neck,
	Chest,
	Pelvis,
	Smart
};

namespace Config {
	namespace Aim {
		inline bool enable = true;
		
		inline float smoothingX = 1.5f;
		inline float smoothingY = 1.5f;
		inline bool humanisation = true;

		inline float FOV = 110.f;
		inline bool showFOV = true;

		inline int aimkey = VK_RBUTTON;
		inline int aimbone = 1;

		inline bool targetLine = false;
		inline ImVec4 targetLineColor = ImAdd::Hex2RGBA(0xED5858, 1.f); 
		
		inline bool visibleCheck = true;
		inline float maxAimbotDistance = 100.f;
	}

	namespace ESP {
		inline bool enable = true;

		inline bool box = true;
		inline int boxType = 1; // 0 is normal, 1 is corner
		inline ImVec4 boxVisibleOutlineColor = ImAdd::Hex2RGBA(0xFEF9F0, 1.f);
		inline ImVec4 boxInvisibleOutlineColor = ImAdd::Hex2RGBA(0xFAAD1E, 1.f);

		inline bool boxFilled = false;
		inline ImVec4 boxVisibleFilledColor = ImAdd::Hex2RGBA(0x121111, 0.5f);
		inline ImVec4 boxInvisibleFilledColor = boxVisibleFilledColor;

		inline bool indicator = false;

		inline bool nickname = true;
		inline ImVec4 nicknameVisibleColor = ImAdd::Hex2RGBA(0xFEF9F0, 1.f);
		inline ImVec4 nicknameInvisibleColor = ImAdd::Hex2RGBA(0xFAAD1E, 1.f);

		inline bool health = true;
		inline int healthBarPos = 0;

		inline bool snaplines = true;
		inline ImVec4 snaplinesVisibleColor = ImAdd::Hex2RGBA(0xFEF9F0, 1.f);
		inline ImVec4 snaplinesInvisibleColor = ImAdd::Hex2RGBA(0xFAAD1E, 1.f);

		inline bool distance = false;
		inline ImVec4 distanceVisibleColor = ImAdd::Hex2RGBA(0xFEF9F0, 1.f);
		inline ImVec4 distanceInvisibleColor = ImAdd::Hex2RGBA(0xFAAD1E, 1.f);

		inline bool skeleton = true;
		inline ImVec4 skeletonVisibleColor = ImAdd::Hex2RGBA(0xFEF9F0, 1.f);
		inline ImVec4 skeletonInvisibleColor = ImAdd::Hex2RGBA(0xFAAD1E, 1.f);

		inline int maxESPDistance = 250;
	}

	namespace Settings {

	}
}