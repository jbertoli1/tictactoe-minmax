#pragma once
#include "game.h"

class Ui
{
private:
	Game* _game;

public:
	Ui(Game* game);
	int render();
};

