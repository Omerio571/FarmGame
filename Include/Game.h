#pragma once

#include "raylib.h"
#include "GameUI.h"
#include "CameraController.h"
#include "Tiles.h"
#include "Grid.h"

class Game
{
public:
	bool Initialize();
	void Run();
	void Update(float dt);
	void PrintGame();
	void DrawGame();
	void DrawUI();
	void Shutdown();

private:

	std::string mousePos{};
	std::string tilePos{};

	GameUI gameUI{};
	CameraController cameraCon{};
	Tiles tiles{};
	Grid grid{};
};