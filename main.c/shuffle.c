#include <stdlib.h>
#include "shuffle.h"

//fisher-yates shuffling
void shuffle_deck(card deck[])
{
	card temp_value;
	int j;

	for (int i = DECK_SIZE - 1; i > 0; i--)
	{
		j = rand() % (i + 1);

		temp_value = deck[i];
		deck[i] = deck[j];
		deck[j] = temp_value;
	}
}
