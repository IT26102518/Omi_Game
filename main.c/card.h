#ifndef CARD_H
#define CARD_H

#define DECK_SIZE 32
#define NUM_OF_PLAYERS 4
#define CARD_PER_PLAYER 8

//create the card structure 
typedef struct
{
	int suit;
	int rank;
}card;

//function declarations
const char *suit_n(int suit);
const char *rank_n(int rank);

void display_card(card card);

#endif
