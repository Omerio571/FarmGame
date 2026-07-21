#include "Game.h"
#include "Config.h"
 
int main()
{
	SetConfigFlags(FLAG_WINDOW_RESIZABLE);
    InitWindow(Config::InitWinWidth, Config::InitWinHeight, "Farming Game");
    SetTargetFPS(Config::gameFPS);

    Game game{};
 
	if (!game.Initialize())
	{
		TraceLog(LOG_ERROR, "Game Initialization Failed!");

		CloseWindow();

		return 1;
	}

	game.Run();

	game.Shutdown();
 
    return 0;
}
