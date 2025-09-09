#pragma once
#include <raylib.h>

class Player
{
protected:
	Rectangle rectangle;
	Color playercolor;
private:

public:
	Player(Vector2 position);
	void DrawPlayer();
};

