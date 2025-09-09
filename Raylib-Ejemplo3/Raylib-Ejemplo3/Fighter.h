#pragma once
#include "Player.h"
class Fighter : public Player
{
public:
	Fighter(Vector2 position);
	void Move();
};

