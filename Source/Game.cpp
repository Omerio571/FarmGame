#include "Game.h"

bool Game::Initialize()
{
	if (tiles.TextureInit() == false)
	{
		return false;
	}

	if (cameraCon.InitCamera() == false)
	{
		return false;
	}

	if (grid.AssignGrid() == false)
	{
		return false;
	}

	return true;
}

void Game::Run()
{
	while (!WindowShouldClose())
	{
		float dt = GetFrameTime();
		Update(dt);
		PrintGame();
	}
}

void Game::Update(float dt)
{
	// camera movement
	cameraCon.moveCamera();
	cameraCon.zoomCamera();

	// calculating MousePos / TilePos
	currentMousePos = cameraCon.currentMousePos();
	currentTilePos = cameraCon.tilePos(cameraCon.currentMousePos());

	// doing in game updates
	grid.CalculateWithinGrid(currentTilePos);

	// UI calculation numbers to string
	mousePos = gameUI.MousePosToString(currentMousePos);
	tilePos = gameUI.TilePosToString(currentTilePos);
}

void Game::PrintGame()
{
	BeginDrawing();
	ClearBackground({ 20,21,30,255 });
	BeginMode2D(cameraCon.GetCamera());

	//draw Game
	DrawGame();

	EndMode2D();

	//Draw UI
	DrawUI();

	EndDrawing();
}

void Game::DrawGame()
{
	grid.DrawGrid(tiles.GrassTile, tiles.TilledGrassTile);
	grid.DrawHighlight(currentTilePos, tiles.TileHighLight);
}

void Game::DrawUI()
{
	gameUI.PrintMousePos(mousePos);
	gameUI.PrintTilePos(tilePos);
}

void Game::Shutdown()
{
	tiles.TextureUnloader();

	CloseWindow();
}
