#include "deal.h"

//deal the first four cards
//void deal_first_four(card deck[], card hands[NUM_OF_PLAYERS][CARD_PER_PLAYER], int dealer)
//{
//	int card_ID = 0;
//	int player = (dealer + 1) % NUM_OF_PLAYERS;

//	for (int i = 0; i < 4; i++)
//	{
//		for (int j = 0; j < NUM_OF_PLAYERS; j++)
//		{
//			hands[player][i] = deck[card_ID];
//			card_ID++;
//			player = (player + 1) % NUM_OF_PLAYERS;
//		}
//	}
//}

//deal other four cards
//void deal_other_four(card deck[], card hands[NUM_OF_PLAYERS][CARD_PER_PLAYER], int dealer)
//{
//	int card_ID = 16;
//	int player = (dealer + 1) % NUM_OF_PLAYERS;

//	for (int round = 4; round < 8; round++)
//      {       
//                for (int i = 0; i < NUM_OF_PLAYERS; i++)
//                {       
//                        hands[player][round] = deck[card_ID];
//                        card_ID++;
//                        player = (player + 1) % NUM_OF_PLAYERS;
//                }       
//        }       
//}

void deal_cards(card deck[], card hands[][CARD_PER_PLAYER])
{
	//find the nexr empty caard in each player's hand
	//int empty_card = *next_card / NUM_OF_PLAYERS;
	int deck_index = 0;

	//give one card to each player in turn
        for (int player = 0; player < NUM_OF_PLAYERS; player++)
	{
		for (int i = 0; i < CARD_PER_PLAYER; i++)
		{
		//	hands[player][empty_card + 1] = deck[*next_card];
		//	(*next_card)++;
		
			hands[player][i] = deck[deck_index];

                        deck_index++;
		}
	}
}
