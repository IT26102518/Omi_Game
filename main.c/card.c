#include <stdio.h>
#include "card.h"
#include "deck.h"

//return the name of a suit 
const char *suit_name(int suit)
{
	const char *suits[] = {"Clubs", "Diamonds", "Hearts", "Spades"};

	if (suit < 0 || suit >= 4)
	{
		return "Unknown";
	}
        return suits[suit];
}

//return the name of a card rank
const char *rank_name(int rank)
{
	const char *ranks[] = {"7", "8", "9", "10", "J", "Q", "K", "A"};

	if  (rank < 0 || rank >= 8)
	{ 
		return "Unknown";
	}
	return ranks[rank];
}

// Create an empty card
card empty_card(void)
{
    card c;

    c.rank = -1;
    c.suit = -1;

    return c;
}

//display a card
void display_card(card card)
{
	printf("Rank value: %d\nSuit value: %d\n", card.rank, card.suit);
	printf("%s of %s\n", rank_name(card.rank), suit_name(card.suit));
}

//create deck
void create_deck(card deck[])
{
	int ID = 0;
        
	//loop handel the four suit
	for (int suit = 0; suit < 4; suit++)
	{
		//for each suit lop create eight difference ranks
		for (int rank = 0; rank < 8; rank++)
		{
			//store the card
			deck[ID].suit = suit;
			deck[ID].rank = rank;

			ID++;
		}
	}
}
