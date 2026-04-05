#include "ai.h"
#include <limits>

int Ai::minimax(Board temp_board, int depth, char turn, char ai_turn)
{
	char winner = temp_board.has_winner();
	char human = (ai_turn == 'X') ? 'O' : 'X';
	bool is_ai_turn = (ai_turn == turn);
	// COMPUTER
	if (winner == ai_turn) return 1;
	// HUMAN
	if (winner == human) return -1;
	// DRAW
	if (temp_board.is_full()) return 0;

	if (is_ai_turn) {
		int bestScore = std::numeric_limits<int>::min();

		for (auto cell : temp_board.get_empty_cells())
		{
			temp_board.set_cell(cell.first, cell.second, turn);
			int score = minimax(temp_board, depth + 1, human, ai_turn);
			temp_board.set_cell(cell.first, cell.second, ' ');
			bestScore = std::max(score, bestScore);
		}
		return bestScore;
	}
	else {
		int bestScore = std::numeric_limits<int>::max();

		for (auto cell : temp_board.get_empty_cells())
		{
			temp_board.set_cell(cell.first, cell.second, turn);
			int score = minimax(temp_board, depth + 1, ai_turn, ai_turn);
			temp_board.set_cell(cell.first, cell.second, ' ');
			bestScore = std::min(score, bestScore);
		}

		return bestScore;
	}
}

std::vector<std::pair<int, int>> Ai::get_best_move(Board temp_board, char turn, char ai_player)
{
	int bestScore = std::numeric_limits<int>::min();

	std::vector<std::pair<int, int>> bestMoves;

	for (auto cell : temp_board.get_empty_cells())
	{
		temp_board.set_cell(cell.first, cell.second, turn);
		int score = Ai::minimax(temp_board, 0, (ai_player == 'X') ? 'O' : 'X', ai_player);
		temp_board.set_cell(cell.first, cell.second, ' ');

		if (score > bestScore)
		{
			bestScore = score;
			bestMoves.clear();
			bestMoves.push_back(cell);
		}
		else if (score == bestScore)
		{
			bestMoves.push_back(cell);
		}
	}

	return bestMoves;
}