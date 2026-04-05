#include <iostream>
#include "game.h"
#include "ui.h"

int main()
{
	Game* game = new Game();
	Ui* ui = new Ui(game);

	ui->render();
}