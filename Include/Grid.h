#pragma once

#include "raylib.h"
#include "Config.h"
#include "Tiles.h"

#include <string>

class Grid
{
public:

	bool AssignGrid();
	void DrawHighlight(Vector2 tilePos, Texture2D tileHL);
	void DrawGrid(Texture2D grassTexture);

	void isTileEditable(Vector2 tilePos);

private:
	ConfigClass conClass{};

	Color tileIn{};

	struct TileInfo
	{
		Color TileColor{};

		Vector2 Position{};
		Vector2 tileVector{};


		bool editableTile{false};
		bool tilled{false};
	};

	TileInfo tileMap[Config::maxRows][Config::maxCols];
};
