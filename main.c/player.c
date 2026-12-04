#include <stdlib.h>
#include "player.h"

int player_card(card hand[], int lead_suit, int has_lead)
{
	int valid_cards[CARD_PER_PLAYER];
	int count = 0;

	for (int i = 0; i < CARD_PER_PLAYER; i++)
	{
                //skip cards that have already been played 
		if (hand[i].rank == -1)
		{
			continue;
		}

		//any card is allowed(if this the first card)
		if (!has_lead)
		{
			valid_cards[count] = i;
			count++;
		}

		else if (hand[i].suit == lead_suit)
		{
			valid_cards[count] = i;
			count++;
		}
	}

	//any remaing card can be played(if no card matches the lead suit)
	if (count == 0)
	{
		for (int i = 0; i < CARD_PER_PLAYER; i++)
		{
			if (hand[i].rank != -1)
			{
				valid_cards[count] = i;
				count++;
			}
		}
	}

	//randomly choose one valid card
        int random_card = rand() % count;

	return valid_cards[random_card];
}

