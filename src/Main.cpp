#include "Game.hpp"

int main(int argc, char* argv[])
{
    Game game;

	game.Initialize();

    while (game.IsRunning())
    {
        game.ProcessInput();
		game.Update();
		game.Render();
    }

    return 0;
}