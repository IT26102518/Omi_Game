#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "omi.h"

int main(void)
{
	srand(time(NULL));

	card deck[DECK_SIZE];

	card hands[NUM_OF_PLAYERS][CARD_PER_PLAYER];
        
	//create deck
	create_deck(deck);
	printf("\nDeck create successfully\n");
	printf("\nFULL DECK\n\n");
	for (int i = 0; i < DECK_SIZE; i++)
	{
		display_card(deck[i]);
		printf("\n");
	}
        
	//shuffle the deck
	shuffle_deck(deck);
	printf("\nDeck shuffled successfully\n");
	printf("\nSHUFFLED DECK\n\n");
	for (int i = 0; i < DECK_SIZE; i++)
	{
		display_card(deck[i]);
		printf("\n");
	}
        
	//deal and display the cards
	int dealer = 0;
	
	deal_first_four(deck, hands, dealer);
	printf("\nFirst four cards have been dealt\n");
	printf("\nYour first four cards:\n\n");
	//for (int i = 0; i < 4; i++)
        //{
	//	display_card(hands[0][i]);
	//	printf("\n");
	//}
	display_hand(hands[0], 0, 4);
	
	deal_other_four(deck, hands, dealer);
	printf("\nRemaining four cards have been dealt\n");
	printf("\nYour Remaining Cards\n\n");
	//for (int i =0; i < CARD_PER_PLAYER; i++)
	//{
	//	display_card(hands[0][i]);
	//	printf("\n");
	//}
	display_hand(hands[0], 0, CARD_PER_PLAYER);

	//computer player
	int lead_suit = -1;
	int has_lead = 0;
	int selected_card = player_card(hands[1], lead_suit, has_lead);
	printf("\nComputer player 2 selected: \n");
	display_card(hands[1][selected_card]);
	printf("\n");

	return 0;
}
