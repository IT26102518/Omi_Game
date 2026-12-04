#include <stdio.h>
#include "display.h"
#include "card.h"

//display one player's hand
void display_hand(card hand[], int player, int num_of_cards)
{
	printf("\nPlayer %d's cards: \n", player + 1);

	for ( int i = 0; i < CARD_PER_PLAYER; i++)
	{
		//ingnore cards that have already been played
		if (hand[i].rank != -1)
		{
			display_card(hand[i]);
			printf("\n");
		}
	}
}
