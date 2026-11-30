#ifndef OMI_H
#define OMI_H

// header file for omi game
#include <stdio.h>
#include <stdlib.h>

// define the total number of cards
#define DECK_SIZE 32

// card structure
typedef struct
{
        int suit;
        int rank;
}card;

// function declaration 
void create_deck(card deck[]);
void shuffle_deck(card deck[]);
void deal_cards(card deck[], card hands[4][8], int first_player);

#endif

