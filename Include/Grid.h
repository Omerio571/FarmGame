#pragma once

#include "raylib.h"
#include "Config.h"
#include "Tiles.h"

#include <string>

class Grid
{
public:

	bool AssignGrid();
	void DrawGrid(Texture2D grassTexture);

private:
	ConfigClass conClass{};

	struct TileInfo
	{
		Color TileColor;
	};

	TileInfo tileMap[Config::maxRows][Config::maxCols];
};
