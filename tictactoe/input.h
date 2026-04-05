#pragma once
class Input
{
	public:
		static int* get_move();

	private:
		static bool is_valid(int row, int col);
};

