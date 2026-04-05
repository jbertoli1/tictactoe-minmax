#include "game.h"
#include <iostream>

Game::Game() {
	this->board = new Board();
	this->ai = new Ai();
}

void Game::run()
{
	std::cout << "AI is making a move...\n";
	std::vector<std::pair<int, int>> best_moves = this->ai->get_best_move(Board(*this->board), this->current_player, this->ai_player);

	if (!best_moves.empty()) {
		this->make_move(best_moves[0].first, best_moves[0].second);
		std::cout << "AI chose move (" << best_moves[0].first << ", " << best_moves[0].second << ")" << std::endl;
	}
}

void Game::swap_roles()
{
	this->running = false;
	this->ai_player = this->ai_player == 'X' ? 'O' : 'X';
	this->human = this->human == 'X' ? 'O' : 'X';

	this->reset();
}

void Game::make_move(int row, int col)
{
	if (this->board->get_cell(row, col) != ' ') {
		return;
	}

	this->board->set_cell(row, col, this->current_player);

	this->check_condition();
}

void Game::check_condition()
{
	char winner = this->board->has_winner();

	if (winner != 'N' || this->board->is_full())
	{
		this->running = false;
		return;
	}
	else {
		this->change_player();
	}
}

char Game::change_player()
{
	this->current_player = this->current_player == 'X' ? 'O' : 'X';

	return this->current_player;
}

void Game::reset()
{
	this->board->reset();
	this->current_player = 'X';
	this->running = true;
}