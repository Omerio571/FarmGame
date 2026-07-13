#include "Game.h"

bool Game::Initialize()
{
	return true;
}

void Game::Run()
{
	while (!WindowShouldClose())
	{
		Update();
		PrintGame();
	}
}

void Game::Update()
{
	Vector2 mousePosVec = GetMousePosition();
	mousePos = gameUI.CalcMousePos(mousePosVec);
}

void Game::PrintGame()
{
	BeginDrawing();
	ClearBackground({ 20,21,30,255 });
	BeginMode2D(cameraCon.GetCamera());

	//draw Game

	EndMode2D();

	//Draw UI
	PrintUI();

	EndDrawing();
}

void Game::PrintUI()
{
	gameUI.PrintMousePos(mousePos);
}

void Game::Shutdown()
{
	CloseWindow();
}
