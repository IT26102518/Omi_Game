#include <stdio.h>
#include <stdlib.h>
#include "player.h"

int choose_human_card(card hand[],int player_card[],  int lead_suit, int has_lead)
{
	int choice;
	int has_led_suit = 0;

	// chack whether the player has a card of the led suit
	if (has_lead ==1)
	{
		for (int i = 0; i < CARD_PER_PLAYER; i++)
		{
			if (hand[i].rank != -1 &&hand[i].suit == lead_suit)
			{
				has_led_suit = 1;
				break;
			}
		}
	}

	//ask the player to select a crad
	while (1)
	{
		//we start 1 to 8 beacuse we ask this from a human player
		printf("\nSelect acard (1-8): ");

		//check invalid input
		if (scanf("%d", &choice) != 1)
		{
		
			int ch;

			if (feof(stdin))
			{
				return -1;
			}

			while ((ch = getchar()) != '\n' && ch != EOF)
			{
			}

			printf("INvalid Inpit\nEnter a number\n");
			continue;
		}

		// check whether the selcted number is valid
		if (choice < 1 || choice > CARD_PER_PLAYER)
		{
		       printf("Invalid Choice\nSelect between 1 and 8\n");
		       continue;
	        }

	        //convert the user's choice to an array index
		choice = choice - 1;

	        //check whether the card has already been played
		if (hand[choice].rank == -1)
	        {
		       printf("That card has already been played\n");
	               continue;
	        }

                //check whether the player must follow the led suit
		if (has_led_suit == 1 && hand[choice].suit != lead_suit)
		{
                        printf("You must folow the led suit\n");
			continue;
		}		

		//the selection is valid
		return choice;
	}
}

	

	        	
