#pragma once
#include <SDL3/SDL.h>
#include <SDL3_image/SDL_image.h>
#include <vector>

class GameObject
{
public:
	GameObject();
	~GameObject();
	

	void update(double time, float count, std::vector<int> Xpositions, std::vector<int> Ypositions);
	void render(SDL_Renderer* renderer, SDL_FRect* rect);

	SDL_FRect* getSourceRect();
	SDL_FRect* getDestRect();

	int xdirection = 0;
	int ydirection = 0;
	int speed = 0;
	int currentXpos = 0;
	int currentYpos = 0;
	float xPosIterate = 0;
	float yPosIterate = 0;
	bool isDead = false;
private:
	SDL_FRect sourceRect, destRect;
};