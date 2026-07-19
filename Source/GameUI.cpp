#include "GameUI.h"

std::string GameUI::MousePosToString(Vector2 mousePos) const
{
	std::string mousePosStr = 
		"Current Pos: " 
		+ std::to_string((int)std::floor(mousePos.x)) 
		+ ", " 
		+ std::to_string((int)std::floor(mousePos.y));

	return mousePosStr;
}

void GameUI::PrintMousePos(std::string mousePosStr) const
{
	DrawText(mousePosStr.c_str(), 10, 10, 25, WHITE);
}

std::string GameUI::TilePosToString(Vector2 tilePos) const
{
	std::string tilePosStr = 
		"Tile Pos: " 
		+ std::to_string((int)tilePos.x)
		+ ", " 
		+ std::to_string((int)tilePos.y);

	return tilePosStr;
}

void GameUI::PrintTilePos(std::string tilePosStr) const
{
	DrawText(tilePosStr.c_str(), 10, 35, 25, WHITE);
}
