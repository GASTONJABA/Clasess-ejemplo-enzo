#include "Fighter.h"

Fighter::Fighter(Vector2 position) : Player(position)
{
	rectangle.x = position.x;
	rectangle.y = position.y;
	rectangle.width = 200;
	rectangle.height = 200;
	playercolor = RED;
}

void Fighter::Move()
{
	
}
