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
	inline constexpr int textureTopHeight = 16;

	inline constexpr float textureScaling = 4.f;
	inline constexpr float rotation = 0.f;

	// Texture Size Scaled
	inline constexpr float scaledWidth = textureWidth * textureScaling;
	inline constexpr float scaledHeight = textureHeight * textureScaling;
	inline constexpr float scaledTopHeight = textureTopHeight * textureScaling;

	// Texture Size Scaled But Dimension Sizes
	inline constexpr float SHalfWidth = scaledWidth / 2.f;
	inline constexpr float SHalfTopHeight = scaledTopHeight / 2.f;

	// zoom configs
	inline constexpr float minZoom = 0.7f;
	inline constexpr float initZoom = 1.f;
	inline constexpr float maxZoom = 3.f;
	inline constexpr float zoomStep = 0.1f;

	// gameFPS
	inline constexpr int gameFPS = 60;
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