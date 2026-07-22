#pragma once

#include "raylib.h"
#include "Config.h"
#include "Tiles.h"

#include <string>

class Grid
{
public:

	bool AssignGrid();

	void CalculateWithinGrid(Vector2 tilePos);

	void tillGrass(Vector2 tilePos);

	void DrawHighlight(Vector2 tilePos, Texture2D tileHL);
	void DrawGrid(Texture2D grassTexture, Texture2D tilledGrass);

private:
	ConfigClass conClass{};

	Color tileIn{};

	struct TileInfo
	{
		Color TileColor{};

		Vector2 Position{};
		Vector2 tileVector{};

		bool tilled{false};
	};

	TileInfo tileMap[Config::maxRows][Config::maxCols];
};
