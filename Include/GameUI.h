#pragma once

#include "raylib.h"

#include <string>
#include <cmath>

class GameUI
{
public:

	std::string CalcMousePos(Vector2 mousePos) const;
	void PrintMousePos(std::string mousePos) const;

private:

};