#include "../HeaderFiles/GameObject.h"
#include <iostream>

GameObject::GameObject()
{
	destRect.x = 0;
	destRect.y = 0;
	destRect.w = 80;
	destRect.h = 80;
	speed = 3;
	xPosIterate = 1;
	yPosIterate = 1;
}

void GameObject::update(double time, float count, std::vector<int> Xpositions, std::vector<int> Ypositions)
{
	if (xdirection == 1)
	{
		destRect.x = Xpositions[xPosIterate];
		currentXpos = destRect.x;
		xPosIterate += speed * time;
	}
	else if (xdirection == -1)
	{
		destRect.x = Xpositions[xPosIterate];
		currentXpos = destRect.x;
		xPosIterate -= speed * time;
	}

	if (ydirection == 1)
	{
		destRect.y = Ypositions[yPosIterate];
		currentYpos = destRect.y;
		yPosIterate += speed * time;
	}
	else if (ydirection == -1)
	{
		destRect.y = Ypositions[yPosIterate];
		currentYpos = destRect.y;
		yPosIterate -= speed * time;
	}

	if (currentYpos == -1 || currentXpos == -1)
	{
		isDead = true;
	}

}

void GameObject::render(SDL_Renderer* renderer, SDL_FRect* rect)
{
	SDL_SetRenderDrawColorFloat(renderer, 1.0, 1.0, 1.0, 1.0);
	SDL_RenderFillRect(renderer, rect);
}

SDL_FRect* GameObject::getSourceRect()
{
	return &sourceRect;
}

SDL_FRect* GameObject::getDestRect()
{
	return &destRect;
}