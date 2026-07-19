#pragma once

#include "raylib.h"

#include "CameraController.h"

#include <string>
#include <cmath>

class GameUI
{
public:
	std::string MousePosToString(Vector2 mousePos) const;
	void PrintMousePos(std::string mousePos) const;

	std::string TilePosToString(Vector2 tilePos) const;
	void PrintTilePos(std::string tilePosStr) const;

private:

};