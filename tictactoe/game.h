#pragma once
#include "board.h"
#include "input.h"
#include "ai.h"

class Game
{
private:
	bool running = true;

	char human = 'O';

	char ai_player = 'X';

	char current_player = 'X';

	Ai* ai;

	char change_player();

public:
	Game();

	Board* board;

	void reset();

	void run();

	bool is_running() const { return running; }

	char get_current_player() const { return current_player; }

	void make_move(int row, int col);

	char get_ai_player() const { return ai_player; };

	char get_human_player() const { return human; };

	void swap_roles();

	void check_condition();
};

