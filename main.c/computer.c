#include <stdio.h>
#include <stdlib.h>
#include "computer.h"

int computer_choose_card(card hand[], int lead_suit, int has_lead)
{
	int valid_cards[CARD_PER_PLAYER];
	int count = 0;
	int has_led_suit = 0;

	//chech whether the computer has the led suit
	if (has_lead == 1)
	{
		for (int i = 0; i < CARD_PER_PLAYER; i++)
		{
			if (hand[i].rank != -1 && hand[i].suit == lead_suit)
			{
				has_led_suit = 1;
				break;
			}
		}
	}

	// find all cards that the computer is allowed to play
	for (int i = 0; i < CARD_PER_PLAYER; i++)
	{
		//ignore cards that have already been playerd
		if (hand[i].rank == -1)
		{
			continue;
		}

		//any card is allowed if no card has been played
		if (has_lead == 0)
		{
			valid_cards[count] = i;
			count++;
		}
		//follow the lead suit if possible
		else if (has_led_suit == 1)
		{
			if (hand[i].suit == 1)
			{
				valid_cards[count] = i;
				count++;
			}
		}

		//if the computer has the led suit it must follow it
		if (has_led_suit == 1 && hand[i].suit != lead_suit)
		{
			continue;
		}

		//store the valid card's ID
		valid_cards[count] = i;
		count++;
	}

	//check whether any valid cards are avaliable
	if (count == 0)
	{
		return -1;
	}

	//randomly select one of the valid cards
	int random_ID = rand() % count;

	return valid_cards[random_ID];
}


