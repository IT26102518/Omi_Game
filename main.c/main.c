#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "omi.h"

int main(void)
{
	srand(time(NULL));

	card deck[DECK_SIZE];

	card hands[NUM_OF_PLAYERS][CARD_PER_PLAYER];

	create_deck(deck);
	printf("\nDeck create successfully\n");
	printf("\nFULL DECK\n");
	for (int i = 0; i < DECK_SIZE; i++)
	{
		display_card(deck[i]);
		printf("\n");
	}

	return 0;
}
