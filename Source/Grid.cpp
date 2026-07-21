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

			tileMap[currentRows][currentCols].tileVector =
			{
					(float)currentRows,
					(float)currentCols
			};
		}
	}

	return true;
}

void Grid::DrawHighlight(Vector2 tilePos, Texture2D tileHL)
{
	if (
		0 <= tilePos.x && tilePos.x < Config::maxRows
		&&
		0 <= tilePos.y && tilePos.y < Config::maxCols
		)
	{ // Lol this useless AHH lol
		if (tileMap[(int)tilePos.x][(int)tilePos.y].editableTile)
		{
			tileIn = WHITE;
		}
	}
	else
	{
		tileIn = RED;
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

void Grid::isTileEditable(Vector2 tilePos)
{
	if ( // WHAT AM I DOING!!!
		0 <= tilePos.x && tilePos.x < Config::maxRows
		&&
		0 <= tilePos.y && tilePos.y < Config::maxCols
		)
	{
		if (
			tileMap[(int)tilePos.x][(int)tilePos.y].tileVector.x == tilePos.x
			&&
			tileMap[(int)tilePos.x][(int)tilePos.y].tileVector.y == tilePos.y
			)
		{
			tileMap[(int)tilePos.x][(int)tilePos.y].editableTile = true;
		}
		else
		{
			tileMap[(int)tilePos.x][(int)tilePos.y].editableTile = false;
		}
	}
}
