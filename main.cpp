#include "Headers.hpp"

#include <iostream>
#include <vector>
#include <string>

#define DECK_SIZE {44}
/*
* GAME LOOP THOUGHTS
* game starts, room (vector of size 4) 
* Draw:
	- clears and pushes back 4 cards if first room. 
	- if not, then check if room size is 1. If so, hold that card with temp,
	then pushback that temp first, followed with 3 more draws. Cleanup as necessary
	- removes and deletes card from deck each time we push one back
* Interacting:
*	- Avoid room:
*		- All cards in room are iterated through and pushedback 
*	- function handles logic based on what card type it is
*		- Monster: Player chooses whether to use weapon or fight with hands
		(if no weapon, player instantly fights it. if weapon max is less than 
		monster number, then the weapon choice should say N/A)
		- Weapon: weapon (int type, represents value) replaces Player's weapon 
			- Players max attack int is reset to 14 (default) 
		- Health Potion: 
			- If Player healed already this turn, go to resolution;\
			- Else, 
				- newHealth = health + potion;
				- health = (health <= newHealth) ? newHealth : health;
	- resolution: Card object is removed from Room and object is destroyed. 
	
* Post-interaction:
*	- after an interaction, refresh the gamestate i.e. re-ouput the room, 
*	health, weapon value & max, set Potion drank boolean to false,
	dungeon size (deck size + room size), 
	rooms remaining (1 + ((dungeon size - 1) / 4)
	- this should be handled in a game loop, however I need to control 
	when we are looping or not.
* Edge-Cases:
*	- invalid user input
*	- we should use getline, only looking for valid inputs. 
*	- once a valid input is given, flush/clear the rest of the output
* 
*	
*/ 



int main()
{
	Player player{}; 
	std::vector<Card> deck{};
	CardUtilities::GenerateDeck(deck);
	CardUtilities::ShuffleDeck(deck);
	std::cout << deck.size() << std::endl;
	for (int i = 0; i < deck.size(); ++i)
	{
		std::cout << ToString(deck[i].GetRank()) << " (" 
			<< deck[i].GetRankNumber() << ")" << " of "
			<< ToString(deck[i].GetSuit()) << std::endl;
	}
	Dungeon dungeon(deck, player);
	std::cout << "Room:\n";
	for (int i = 0; i < dungeon.room.size(); ++i)
	{
		std::cout << ToString(dungeon.room[i].GetRank()) << " of "
			<< ToString(dungeon.room[i].GetSuit()) << ", ";
	}
	std::cout << "\nDeck size: " << deck.size() << std::endl;
	std::cout << "Rooms left: " << dungeon.GetNumRoomsLeft() << std::endl;
	return 0; 
}