#include "Tiles.h"

bool Tiles::TextureInit()
{
	// tiles
	GrassTile = LoadTexture("Assets/Sprites/GrassTile.png");
	TilledGrassTile = LoadTexture("Assets/Sprites/TilledGrassTile.png");

	TileHighLight = LoadTexture("Assets/Sprites/HighLight.png");


	if (GrassTile.id == 0 || TileHighLight.id == 0 || TilledGrassTile.id == 0)
	{
		std::cerr << "a Texture has not loaded!";
		return false;
	}
	else
	{
		std::cout << "Textures have loaded!";
	}

	return true;
}

void Tiles::TextureUnloader()
{
	UnloadTexture(GrassTile);
	UnloadTexture(TilledGrassTile);

	UnloadTexture(TileHighLight);
}
