#include "CardUtilities.hpp"

#include <iostream>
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
                // Red suits cant have face cards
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

// Front card is starting at index 0
void CardUtilities::TransferFrontCard(std::vector<Card>& source, std::vector<Card>& destination, bool& success)
{ 
    success = true;
    if (source.empty())
    {
        std::cout << "Can't transfer a card, source is empty!\n";
        success = false;
        return;
    }
    destination.push_back(source[0]);
    source.erase(source.begin());
}