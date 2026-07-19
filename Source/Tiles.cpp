#include "Tiles.h"

bool Tiles::TextureInit()
{
	grassTopDown = LoadTexture("Assets/Sprites/GrassTile.png");
	tileHL = LoadTexture("Assets/Sprites/HighLight.png");

	if (grassTopDown.id == 0 || tileHL.id == 0)
	{
		std::cerr << "Grass Top Down has not loaded!";
		return false;
	}
	else
	{
		std::cerr << "Grass Top Down has loaded!";
	}

	return true;
}

void Tiles::TextureUnloader()
{
	UnloadTexture(grassTopDown);
	UnloadTexture(tileHL);
}
