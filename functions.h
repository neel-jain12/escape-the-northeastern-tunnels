#ifndef FUNCTIONS_H
#define FUNCTIONS_H

#include "player.h"
#include "enemy.h"

void battle(Player& player, Enemy& enemy);
int prompt_player(string prompt, int num_options);

#endif