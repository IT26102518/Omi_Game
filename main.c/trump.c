#include <stdio.h>
#include <stdlib.h>
#include "trump.h"
#include "card.h"

int select_trump(int select_player)
{
	int trump;

	//human player select the trump
	if (select_player == 0)
	{
		printf("\nSelect the Trump Suit\n\n");
		printf("1 Clubes\n");
		printf("2 Diamonds\n");
		printf("3 Hearts\n");
		printf("4 Spades\n");

		while (1)
		{
			printf("Enter your choice (0-3) :   ");

			if (scanf("%d", &trump) == 1 && trump >= 1 && trump <= 4)
			{
				break;
			}

			//clear invalid input
                        int ch;

			while ((ch = getchar()) != '\n' && ch != EOF)
			{
			}
			printf("Invalid choice. Please try again\n");
		}
	}
	else
	{
	        //computer player select random  the trump
		trump = rand() % 4;

		printf("\nPlayer %d selected the trump suit\n", select_player + 1);
	}

	printf("Trump Suit: %s\n", suit_name(trump));

	return trump;
}




					
            
