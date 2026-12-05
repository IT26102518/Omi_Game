#ifndef GAME_H
#define GAME_H

#include "card.h"

//Get the strength of a card
int get_card_value(card card, int trump);

//Check whether a player has a particular suit
int has_suit(card hand[], int suit);

//Find the winner of a trick
int find_winner(card cards[], int trump);

//Play one trick
int play_trick(card hands[NUM_OF_PLAYERS][CARD_PER_PLAYER], int trump, int starting_player, int trick_num);

//Calculate team scores
void calculate_score(int tricks[2], int score[2]);

#endif
