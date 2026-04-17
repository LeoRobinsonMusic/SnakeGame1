#include "../HeaderFiles/Game.h"
#include "../HeaderFiles/GameObject.h"
#include "../HeaderFiles/FoodObject.h"
#include <SDL3/SDL.h>
#include <SDL3_image/SDL_image.h>
#include <iostream>

GameObject* snake = nullptr;
FoodObject* food1 = nullptr;

Game::Game()
{
	SDL_Init(SDL_INIT_AUDIO | SDL_INIT_CAMERA | SDL_INIT_EVENTS | SDL_INIT_HAPTIC | SDL_INIT_JOYSTICK | SDL_INIT_SENSOR);

	window = SDL_CreateWindow("Snake Game", windowSize, windowSize, NULL);
	if (!window)
	{
		std::cout << "Failed to create window***" << "\n";
	}

	renderer = SDL_CreateRenderer(window, NULL);
	if (!renderer)
	{
		std::cout << "Failed to create Renderer***" << "\n";
	}

	gridX = windowSize / gridSize;
	gridY = windowSize / gridSize;

	float Xpos = 0;
	float Ypos = 0;
	
	Xpositions.clear();
	Ypositions.clear();

	Xpositions.push_back(-1);

	for (int x = 0; x < gridX; x++)
	{
		Xpos = windowSize / gridX * x;
		Xpositions.push_back(Xpos);
		Ypositions.push_back(-1);

		for (int y = 0; y < gridY; y++)
		{
			Ypos = windowSize / gridY * y;
			Ypositions.push_back(Ypos);
		}
	}
	Xpositions.push_back(-1);

	snake = new GameObject;

	food1 = new FoodObject;

	gameActive = true;
}

void Game::HandleInput()
{
	SDL_Event event;
	SDL_PollEvent(&event);
	switch (event.type)
	{
	case SDL_EVENT_QUIT:
		gameActive = false;
		break;
	default:
		break;
	}
	if (event.type == SDL_EVENT_KEY_DOWN)
	{
		snake->xdirection = 0;
		snake->ydirection = 0;
		if (event.key.key == SDLK_A)
		{
			snake->xdirection = -1;
		}
		if (event.key.key == SDLK_D)
		{
			snake->xdirection = 1;
		}
		if (event.key.key == SDLK_W)
		{
			snake->ydirection = -1;
		}
		if (event.key.key == SDLK_S)
		{
			snake->ydirection = 1;
		}
	}
}

void Game::update()
{
	count += 1 * deltaTime;
	float sine = std::sin(count);
	sine = (sine / 2) + 0.5;
	SDL_SetRenderDrawColorFloat(renderer, sine, 0.4, 0.8, 1.0);

	snake->update(deltaTime, count, Xpositions, Ypositions);
	food1->update(count);

	if (snake->currentXpos == food1->newX && snake->currentYpos == food1->newY)
	{
		food1->Reposition(count, Xpositions, Ypositions);
	}

	if (snake->isDead == true)
	{
		gameActive = false;
	}
}

void Game::Render()
{
	SDL_RenderClear(renderer);

	food1->render(renderer);
	snake->render(renderer, snake->getDestRect());

	SDL_RenderPresent(renderer);
}

Game::~Game()
{
}