#pragma once
#include <vector>
#include <array>
#include "Card.hpp"

#include <cstdint>

class CardUtilities
{
public :
	static void GenerateDeck(std::vector<Card>& deck);
	static void ShuffleDeck(std::vector<Card>& deck);
	static void TransferFrontCard(std::vector<Card>& source, std::vector<Card>& destination, bool& success);
	static constexpr std::array<Suit, 4> allSuits()
	{
		return 
		{ 
			Suit::Hearts, 
			Suit::Diamonds, 
			Suit::Clubs, 
			Suit::Spades 
		};
	}
	static constexpr std::array<Rank, 14> allRanks()
	{
		return 
		{ 
			Rank::Two, 
			Rank::Three, 
			Rank::Four, 
			Rank::Five, 
			Rank::Six,
			Rank::Seven, 
			Rank::Eight, 
			Rank::Nine, 
			Rank::Ten, 
			Rank::Jack,
			Rank::Queen, 
			Rank::King, 
			Rank::Ace, 
			Rank::Joker 
		};
	}
};