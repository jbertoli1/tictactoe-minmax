#include "Board.h"
#include <iostream>
#include <vector>

Board::Board() {}

Board::Board(const Board& other) {
	for (int i = 0; i < 3; ++i)
		for (int j = 0; j < 3; ++j)
			grid[i][j] = other.grid[i][j];
}

bool Board::set_cell(int row, int col, char player)
{
	grid[row][col] = player;

	return true;
}

char Board::get_cell(int row, int col) const
{
	return grid[row][col];
}

bool Board::is_full() const
{
	for (int i = 0; i < 3; ++i)
	{
		for (int j = 0; j < 3; ++j)
		{
			if (grid[i][j] == ' ')
			{
				return false;
			}
		}
	}
	return true;
}

char Board::has_winner() const
{
	for (int i = 0; i < 3; ++i)
	{
		if (grid[i][0] != ' ' && grid[i][0] == grid[i][1] && grid[i][1] == grid[i][2])
		{
			return grid[i][0];
		}
		if (grid[0][i] != ' ' && grid[0][i] == grid[1][i] && grid[1][i] == grid[2][i])
		{
			return grid[0][i];
		}
	}

	if (grid[0][0] != ' ' && grid[0][0] == grid[1][1] && grid[1][1] == grid[2][2])
	{
		return grid[0][0];
	}

	if (grid[0][2] != ' ' && grid[0][2] == grid[1][1] && grid[1][1] == grid[2][0])
	{
		return grid[0][2];
	}

	return 'N';
}

void Board::reset()
{
	for (int i = 0; i < 3; ++i)
	{
		for (int j = 0; j < 3; ++j)
		{
			grid[i][j] = ' ';
		}
	}
}

void Board::print() const
{
	for (int i = 0; i < 3; ++i)
	{
		for (int j = 0; j < 3; ++j)
		{
			std::cout << grid[i][j];
			if (j < 2) std::cout << " | ";
		}
		std::cout << std::endl;
		if (i < 2) std::cout << "---------" << std::endl;
	}
}

std::vector<std::pair<int, int>> Board::get_empty_cells()
{
	std::vector<std::pair<int, int>> empty_cells;
	for (int i = 0; i < 3; ++i)
	{
		for (int j = 0; j < 3; ++j)
		{
			if (grid[i][j] == ' ')
			{
				empty_cells.push_back({ i, j });
			}
		}
	}

	return empty_cells;
}