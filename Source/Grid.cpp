#include "Grid.h"

bool Grid::AssignGrid()
{
	for (int currentRows = 0; currentRows < Config::maxRows; currentRows++)
	{
		for (int currentCols = 0; currentCols < Config::maxCols; currentCols++)
		{
			tileMap[currentRows][currentCols].TileColor =
			{
					static_cast<unsigned char>
						(conClass.RandomGen(ConfigClass::TypeGen::NearWhiteGen)),
					static_cast<unsigned char>
						(conClass.RandomGen(ConfigClass::TypeGen::NearWhiteGen)),
					static_cast<unsigned char>
						(conClass.RandomGen(ConfigClass::TypeGen::NearWhiteGen)),
					255
			};

			tileMap[currentRows][currentCols].Position =
			{
					Config::SHalfWidth * (currentRows - currentCols), 
					Config::SHalfTopHeight * (currentRows + currentCols)
			};
		}
	}

	return true;
}

int Grid::DrawHighlight(Vector2 tilePos, Texture2D tileHL)
{
	if (
		tilePos.x < 0 || tilePos.x >= Config::maxRows
		||
		tilePos.y < 0 || tilePos.y >= Config::maxCols
		)
	{
		tileIn = RED;
	}
	else
	{
		tileIn = WHITE;
	}

	DrawTextureEx
	(
		tileHL,
		{ 
			Config::SHalfWidth * (tilePos.x - tilePos.y),
			Config::SHalfTopHeight* (tilePos.x + tilePos.y)
		},
		Config::rotation,
		Config::textureScaling,
		tileIn
	);

	return 0;
}

void Grid::DrawGrid(Texture2D grassTexture)
{
	for (int currentRows = 0; currentRows < Config::maxRows; currentRows++)
	{
		for (int currentCols = 0; currentCols < Config::maxCols; currentCols++)
		{
			DrawTextureEx
			(
				grassTexture,
				tileMap[currentRows][currentCols].Position,
				Config::rotation,
				Config::textureScaling,
				tileMap[currentRows][currentCols].TileColor
			);
		}
	}
}
