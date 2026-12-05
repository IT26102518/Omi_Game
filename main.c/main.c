#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "omi.h"

int main(void)
{
	srand(time(NULL));

	//create the deck
	card deck[DECK_SIZE];

	//store cards belonging to all four players
	card hands[NUM_OF_PLAYERS][CARD_PER_PLAYER];
        
        int next_card = 0;

	//create deck
	create_deck(deck);
	printf("\nFULL DECK\n\n");
	for (int i = 0; i < DECK_SIZE; i++)
	{
		display_card(deck[i]);
		printf("\n");
	}
        
        printf("\nTotal number of cards: %d\n", DECK_SIZE);

	//shuffle the deck
	shuffle_deck(deck);
	printf("\nDeck shuffled successfully\n");
	printf("\nSHUFFLED DECK\n\n");
	for (int i = 0; i < DECK_SIZE; i++)
	{
		display_card(deck[i]);
		printf("\n");
	}
       	
	//distibute the first four cards to each player
	deal_cards(deck, hands);
	printf("\nFISRT FOUR CARDS\n");
        
	int trump_selector = 0;
	int trump = select_trump(trump_selector);

	//distribute the remaining four cards to each player
	deal_cards(deck, hands);
	printf("\nComplete player hands\n");

	//display the human player's crads
        display_hand(hands[0], 0);

	//first player leads, so no suit has been led yet
	int lead_suit = -1;
	int has_lead = 0;

	//get the human player's card selection
	int player_card[CARD_PER_PLAYER];
	int selected_index = choose_human_card(hands[0], player_card, lead_suit, has_lead);

	if (selected_index == -1)
	{
		printf("\nGame End\n");
		return 1;
	}
	
	//store the selected card
	card played_card = hands[0][selected_index];
        printf("\nYou played: \n");
	display_card(played_card);
	printf("\n");

	//mark the card as played
	hands[0][selected_index].rank = -1;
        printf("\nYour remaing cards: \n");
	display_hand(hands[0], 0);

	printf("\nTrump Suit: %s\n", suit_name(trump));

        //player 2 (computer) selects a valid card
	int player_index = choose_human_card(hands[0], player_card, lead_suit, has_lead);
	int computer_index = computer_choose_card(hands[1], hands[0][player_index].suit, 1);

	if (computer_index == -1)
	{
		printf("Computer has no valid card\n\n");
		return 1;
	}

	//store the computer's selected card
	card computer_card = hands[1][computer_index];
	printf("\nPlayer 2 played: \n");
	display_card(computer_card);
	printf("\n");

	//mark the computer's card as played
        hands[1][computer_index].rank = -1;
        printf("\nYour remaing cards: \n");
        display_hand(hands[1], 1);


	return 0;
}
