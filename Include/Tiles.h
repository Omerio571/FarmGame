#pragma once

#include "raylib.h"

#include <iostream>

class Tiles
{
public:
	bool TextureInit();
	void TextureUnloader();

	Texture2D GrassTile{};
	Texture2D TilledGrassTile{};

	Texture2D TileHighLight{};
private:


};