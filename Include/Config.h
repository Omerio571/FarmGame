#pragma once

#include <random>

namespace Config
{
	// init screen
	inline constexpr int InitWinWidth = 1200;
	inline constexpr int InitWinHeight = 800;

	// Rows and Columns
	inline constexpr int maxRows = 16;
	inline constexpr int maxCols = 16;

	// Texture Size OG
	inline constexpr int textureWidth = 32;
	inline constexpr int textureHeight = 32;

	inline constexpr int textureScaling = 2;

	// Texture Size Scaled
	inline constexpr float ScaledWidth = textureWidth * textureScaling;
	inline constexpr float ScaledHeight = textureHeight * textureScaling;
}

class ConfigClass
{
public:
	enum class TypeGen
	{
		NearWhiteGen,
	};

	int RandomGen(TypeGen num);

private:

};