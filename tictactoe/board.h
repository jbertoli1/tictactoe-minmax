#pragma once
#include <vector>

class Board
{
private:
	char grid[3][3] = {
		' ', ' ', ' ',
		' ', ' ', ' ',
		' ', ' ', ' '
	};

public:
	Board();

	Board(const Board& other);

	bool set_cell(int row, int col, char player);

	char get_cell(int row, int col) const;

	bool is_full() const;

	char has_winner() const;

	void reset();

	void print() const;

	std::vector<std::pair<int, int>> get_empty_cells();
};