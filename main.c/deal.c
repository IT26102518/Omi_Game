#include "deal.h"

//deal the first four cards
void deal_first_four(card deck[], card hands[NUM_OF_PLAYERS][CARD_PER_PLAYER], int dealer)
{
	int card_ID = 0;
	int player = (dealer + 1) % NUM_OF_PLAYERS;

	for (int round = 0; round < 4; round++)
	{
		for (int i = 0; i < NUM_OF_PLAYERS; i++)
		{
			hands[player][round] = deck[card_ID];
			card_ID++;
			player = (player + 1) % NUM_OF_PLAYERS;
		}
	}
}

//deal other four cards
void deal_other_four(card deck[], card hands[NUM_OF_PLAYERS][CARD_PER_PLAYER], int dealer)
{
	int card_ID = 16;
	int player = (dealer + 1) % NUM_OF_PLAYERS;

	for (int round = 4; round < 8; round++)
        {       
                for (int i = 0; i < NUM_OF_PLAYERS; i++)
                {       
                        hands[player][round] = deck[card_ID];
                        card_ID++;
                        player = (player + 1) % NUM_OF_PLAYERS;
                }       
        }       
}
