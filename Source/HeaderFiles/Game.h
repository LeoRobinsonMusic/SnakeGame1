#pragma once
#include <SDL3/SDL.h>
#include <SDL3_image/SDL_image.h>
#include <vector>

class Game
{
public:
	Game();
	~Game();

	bool gameActive = false;

	void HandleInput();
	void update();
	void Render();

	double deltaTime = 0.0;
	std::vector<int> Xpositions;
	std::vector<int> Ypositions;
	int windowSize = 800;
	const int gridSize = 80;
	int gridX;
	int gridY;
private:
	SDL_Renderer* renderer = nullptr;
	SDL_Window* window = nullptr;
	float count = 0.0;
};