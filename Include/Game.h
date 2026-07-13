#pragma once

#include "raylib.h"
#include "GameUI.h"
#include "CameraController.h"

class Game
{
public:
	bool Initialize();
	void Run();
	void Update();
	void PrintGame();
	void PrintUI();
	void Shutdown();

private:

	std::string mousePos{};

	GameUI gameUI{};
	CameraController cameraCon{};
};