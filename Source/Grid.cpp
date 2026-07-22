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

void Grid::CalculateWithinGrid(Vector2 tilePos)
{
	if (
		0 <= tilePos.x && tilePos.x < Config::maxRows
		&&
		0 <= tilePos.y && tilePos.y < Config::maxCols
		)
	{
		tileIn = YELLOW;

		tillGrass(tilePos);
	}
	else
	{
		tileIn = RED;
	}
}

void Grid::tillGrass(Vector2 tilePos)
{
	if (IsMouseButtonPressed(MOUSE_LEFT_BUTTON))
	{
		tileMap[(int)tilePos.x][(int)tilePos.y].tilled = true;
	}
	else if (IsMouseButtonPressed(MOUSE_RIGHT_BUTTON))
	{
		tileMap[(int)tilePos.x][(int)tilePos.y].tilled = false;
	}
}

void Grid::DrawHighlight(Vector2 tilePos, Texture2D tileHL)
{
	DrawTextureEx
	(
		tileHL,
		{
			Config::SHalfWidth * (tilePos.x - tilePos.y),
			Config::SHalfTopHeight * (tilePos.x + tilePos.y)
		},
		Config::rotation,
		Config::textureScaling,
		tileIn
	);
}

void Grid::DrawGrid(Texture2D grass, Texture2D tilledGrass)
{
	for (int currentRows = 0; currentRows < Config::maxRows; currentRows++)
	{
		for (int currentCols = 0; currentCols < Config::maxCols; currentCols++)
		{
			DrawTextureEx
			(
				tileMap[currentRows][currentCols].tilled ? tilledGrass : grass,
				tileMap[currentRows][currentCols].Position,
				Config::rotation,
				Config::textureScaling,
				tileMap[currentRows][currentCols].TileColor
			);
		}
	}
}