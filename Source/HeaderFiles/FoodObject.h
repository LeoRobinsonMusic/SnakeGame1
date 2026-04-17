#pragma once
#include <iostream>
#include <SDL3/SDL.h>
#include <SDL3_image/SDL_image.h>
#include <vector>

class FoodObject
{
public:
	FoodObject();
	~FoodObject();		

	void update(float time);
	void render(SDL_Renderer* renderer);
	void Reposition(float time, std::vector<int> Xpositions, std::vector<int> Ypositions);

	int newX = 0;
	int newY = 0;

private:
	SDL_FRect destRect;
};