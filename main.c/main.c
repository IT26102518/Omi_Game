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
	printf("\nFULL DECK\n\n");
	for (int i = 0; i < DECK_SIZE; i++)
	{
		display_card(deck[i]);
		printf("\n");
	}

	shuffle_deck(deck);
	printf("\nDeck shuffled successfully\n");
	printf("\nSHUFFLED DECK\n\n");
	for (int i = 0; i < DECK_SIZE; i++)
	{
		display_card(deck[i]);
		printf("\n");
	}

	int dealer = 0;
	
	deal_first_four(deck, hands, dealer);
	printf("\nFirst four cards have been dealt\n");
	printf("\nYour first four cards:\n\n");
	for (int i = 0; i < 4; i++)
        {
		display_card(hands[0][i]);
		printf("\n");
	}
	
	deal_other_four(deck, hands, dealer);
	printf("\nRemaining four cards have been dealt\n");
	printf("\nYour Remaining Cards\n\n");
	for (int i =0; i < CARD_PER_PLAYER; i++)
	{
		display_card(hands[0][i]);
		printf("\n");
	}

	return 0;
}
