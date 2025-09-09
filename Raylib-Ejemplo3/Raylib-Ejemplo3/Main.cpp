#include <iostream>
#include <raylib.h>
#include "Player.h"
#include "Fighter.h"

using namespace std;

int main()
{
	const int screenWidth = 800;
	const int screenHeight = 450;
	InitWindow(screenWidth, screenHeight, "raylib - Ejemplo3");

	Player* player = new Player(Vector2{10,10});
	Fighter* fighter = new Fighter(Vector2{100,100});
	
	while (!WindowShouldClose())
	{

		BeginDrawing();

		ClearBackground(BLACK);
		player->DrawPlayer();
		fighter->DrawPlayer();

		EndDrawing();
	}

	delete player;
	delete fighter;
	CloseWindow();
}