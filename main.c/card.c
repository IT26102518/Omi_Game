#include <stdio.h>
#include "card.h"
#include "deck.h"

//name of a suit 
const char *suit_name(int suit)
{
	const char *name[] = {"Clubs", "Diamonds", "Hearts", "Spades"};

	if (suit < 0 || suit >= 4)
	{
		return "Unknown";
	}
        return name[suit];
}

//name of a rank
const char *rank_name(int rank)
{
	const char *name[] = {"7", "8", "9", "10", "J", "Q", "K", "A"};

	if  (rank < 0 || rank >= 8)
	{ 
		return "Unknown";
	}
	return name[rank];
}

void display_card(card card)
{
	printf("%s of %s\n", rank_name(card.rank), suit_name(card.suit));
}

void create_deck(card deck[])
{
	int ID = 0;

	for (int suit = 0; suit < 4; suit++)
	{
		for (int rank = 0; rank < 8; rank++)
		{
			deck[ID].suit = suit;
			deck[ID].rank = rank;

			ID++;
		}
	}
}
