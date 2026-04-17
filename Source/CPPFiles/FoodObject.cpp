#include "../HeaderFiles/FoodObject.h"

FoodObject::FoodObject()
{
	destRect.w = 80;
	destRect.h = 80;
	destRect.x = 0;
	destRect.y = 0;
}

void FoodObject::update(float time)
{

}

void FoodObject::Reposition(float time, std::vector<int> Xpositions, std::vector<int> Ypositions)
{
	float newTime = time * 1000;
	std::srand(newTime);
	int randomNum = std::rand() % Xpositions.size();
	int randomNum2 = std::rand() % Ypositions.size();
	newX = Xpositions[randomNum];
	newY = Ypositions[randomNum2];

	if (newX < 0)
	{
		newX = 0;
	}
	if (newY < 0)
	{
		newY = 0;
	}

	destRect.x = newX;
	destRect.y = newY;

	std::cout << newX << "-" << newY << "\n";
}

void FoodObject::render(SDL_Renderer* renderer)
{
	SDL_SetRenderDrawColorFloat(renderer, 0.8, 0.1, 0.1, 1.0);
	SDL_RenderFillRect(renderer, &destRect);
}