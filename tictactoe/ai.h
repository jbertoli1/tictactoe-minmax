#pragma once
#include "board.h"

class Ai
{
public:
	static int minimax(Board temp_board, int depth, char turn, char ai_turn);

	std::vector<std::pair<int, int>> get_best_move(Board temp_board, char turn, char ai_player);
};

