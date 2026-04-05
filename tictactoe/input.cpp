#include "input.h"
#include <iostream>

int* Input::get_move()
{
	int row, col;

	std::cout << "Enter your move (row and column): ";
	std::cin >> row >> col;

	while (!is_valid(row, col))
	{
		std::cout << "Invalid move. Please enter row and column between 0 and 2: ";
		std::cin >> row >> col;
	}

	return new int[2] { row, col };
}

bool Input::is_valid(int row, int col)
{
	return (row >= 0 && row < 3) && (col >= 0 && col < 3);
}