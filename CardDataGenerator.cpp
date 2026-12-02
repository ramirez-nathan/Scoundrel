#include "CardDataGenerator.hpp"
// TODO - add logic for no red face cards
void CardDataGenerator::GenerateDeck(std::vector<Card>& deck)
{
    deck.clear();
    for (Suit suit : allSuits()) 
    {
        for (Rank rank : allRanks())
        {
            if (rank != Rank::Joker)
            {
                if (suit == Suit::Diamonds ||
                    suit == Suit::Hearts)
                {
                    if (rank == Rank::Jack ||
                        rank == Rank::Queen ||
                        rank == Rank::King ||
                        rank == Rank::Ace)
                    {
                        continue;
                    }
                }
                deck.push_back(Card(suit, rank));
            }
        }
    }
    return;
}

