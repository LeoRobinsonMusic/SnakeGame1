#include <iostream>
#include <SDL3/SDL.h>
#include <SDL3_image/SDL_image.h>
#include "../HeaderFiles/Game.h"

Game* game = new Game;

int fps = 60;
double frameDelay = 1000 / fps;

double currentTime = 0.0;
double frameTime = 0.0;

int main()
{
	
	while (game->gameActive)
	{
		
		currentTime = SDL_GetTicks();

		game->HandleInput();
		game->update();
		game->Render();

		frameTime = SDL_GetTicks() - currentTime;

		if (frameDelay > frameTime)
		{
			SDL_Delay(frameDelay - frameTime);
		}
		game->deltaTime = (SDL_GetTicks() - currentTime) / 1000;
	}


	return 0;
}