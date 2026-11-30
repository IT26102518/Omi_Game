#include <stdio.h>  
#include <stdlib.h>  
#include <time.h>  
#include "omi.h"  

int main(void)
{
	// declare an array to store all 32 cards in a deck
	card deck[DECK_SIZE];
	// declare an array to store 8 cards for each of the 4 players
	card hands[4][8];

	// initialize the random number generator using the current time 
	srand(time(NULL));

	// create the complete deck of 32 cards 
	create_deck(deck);

	// shuffle the deck to arrange the cards randomly 
	shuffle_deck(deck);

	// distribute 8 cards to eaach player, 0 represents the first player
	deal_cards(deck, hands, 0);

	printf("Omi cards successfully created, shuffled and dealt\n");

	return 0; 
}
