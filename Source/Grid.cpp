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
		}
	}

	return true;
}

void Grid::DrawGrid(Texture2D grassTexture)
{
	for (int currentRows = 0; currentRows < Config::maxRows; currentRows++)
	{
		for (int currentCols = 0; currentCols < Config::maxCols; currentCols++)
		{

			float tileXPos = Config::SHalfWidth * (currentRows - currentCols);
			float tileYPos = Config::SHalfTopHeight * (currentRows + currentCols);

			DrawTextureEx
			(
				grassTexture,
				{ tileXPos, tileYPos },
				0.f,
				Config::textureScaling,
				tileMap[currentCols][currentRows].TileColor
			);

		}
	}
}
