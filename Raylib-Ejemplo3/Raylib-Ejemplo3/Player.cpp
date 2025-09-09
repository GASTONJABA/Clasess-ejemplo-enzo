#include "Player.h"

Player::Player(Vector2 position)
{
	rectangle.x = position.x;
	rectangle.y = position.y;
	rectangle.width = 200;
	rectangle.height = 200;
	playercolor = BLUE;
}

void Player::DrawPlayer()
{
	DrawRectangleRec(rectangle, playercolor);
}
