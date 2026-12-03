#include "CardUtilities.hpp"

#include <algorithm>
#include <random>

void CardUtilities::GenerateDeck(std::vector<Card>& deck)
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
}

void CardUtilities::ShuffleDeck(std::vector<Card>& deck)
{
    static std::mt19937 rng{ std::random_device{}() };
    std::ranges::shuffle(deck, rng);
}

Card CardUtilities::DrawCard(std::vector<Card>& deck)
{
    return;
}


