#pragma once

#include "raylib.h"
#include "Config.h"
#include "Tiles.h"

#include <string>

class Grid
{
public:

	bool AssignGrid();
	int DrawHighlight(Vector2 tilePos, Texture2D tileHL);
	void DrawGrid(Texture2D grassTexture);

private:
	ConfigClass conClass{};

	Color tileIn{};

	struct TileInfo
	{
		Color TileColor{};

		Vector2 Position{};
		bool tilled{};
	};

	TileInfo tileMap[Config::maxRows][Config::maxCols];
};
