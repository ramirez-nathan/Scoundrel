#include <iostream>
#include <vector>
#include "Headers.hpp"
#define DECK_SIZE {44}


int main()
{
	std::vector<Card> deck{};
	CardDataGenerator::GenerateDeck(deck);
	std::cout << deck.size();
	return 0; 
}