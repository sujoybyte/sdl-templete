#pragma once

#include <SDL3/SDL.h>
#include <SDL3_image/SDL_image.h>

class Game
{
public:
	Game();
	~Game();
	void Initialize();
	bool IsRunning() const;
	void ProcessInput();
	void Update();
	void Render();
	void Clear();

private:
	SDL_Window* window = nullptr;
	SDL_Renderer* renderer = nullptr;

	bool isRunning = false;
};