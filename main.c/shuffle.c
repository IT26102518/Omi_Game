#include <stdlib.h>
#include "shuffle.h"

//fisher-yates shuffling
void shuffle_deck(card deck[])
{
	card temp_value;

	//start from the last card and move backwards
	for (int i = DECK_SIZE - 1; i > 0; i--)
	{
		//select arandom position from 0 to 1
	        int j = rand() % (i + 1);

		//swap the two cards
		temp_value = deck[i];
		deck[i] = deck[j];
		deck[j] = temp_value;
	}
}
