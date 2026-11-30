#include <stdio.h>
#include <stdlib.h>
#include "omi.h"

// function to create a deck of 32 cards
void create_deck(card deck[])
{
        int index = 0;

        for (int suit = 0; suit < 4; suit++)
        {
                for (int rank = 0; rank < 8; rank++)
                {
                        deck[index].suit = suit;
                        deck[index].rank = rank;
                        index++;
                }
        }
}

// function to shuffle the deck randomly
void shuffle_deck(card deck[])
{
        card temp;
        int j;

        for (int i = DECK_SIZE - 1; i > 0; i--)
        {
                j = rand() % (i + 1);

                temp = deck[i];		
                deck[i] = deck[j];
                deck[j] = temp;
        }
}

// function to distribute 32 cards among 4 players
void deal_cards(card deck[], card hands[4][8], int first_player)
{
        int index = 0;

        for (int i = 0; i < 8; i++)
        {
                for (int j = 0; j < 4; j++)
                {
                        int player = (first_player + i) % 4;

                        hands[player][i] = deck[index];
                        index++;
                }
        }
}

