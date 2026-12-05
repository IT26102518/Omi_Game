#ifndef DEAL_H
#define DEAL_H

#include "card.h"

//deal the first four cards to each player
//void deal_first_four(card deck[], card hands[NUM_OF_PLAYERS][CARD_PER_PLAYER], int dealer);

//deal the other four cards
//void deal_other_four(card deck[], card hands[NUM_OF_PLAYERS][CARD_PER_PLAYER], int dealer);

//distribute a specified number of cards to each player
void deal_cards(card deck[], card hands[][CARD_PER_PLAYER]);

#endif
