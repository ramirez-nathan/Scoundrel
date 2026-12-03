#include "Headers.hpp"

#include <iostream>
#include <vector>
#include <string>

#define DECK_SIZE {44}

int main()
{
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
	
	return 0; 
}