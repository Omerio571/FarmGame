#include "GameUI.h"

std::string GameUI::CalcMousePos() const
{
	Vector2 mousePos = GetMousePosition();

	std::string mousePosStr = "Current Pos: " + std::to_string((int)mousePos.x) + ", " + std::to_string((int)mousePos.y);

	return mousePosStr;
}

void GameUI::PrintMousePos(std::string mousePos) const
{
	DrawText(mousePos.c_str(), 10, 10, 25, WHITE);
}
