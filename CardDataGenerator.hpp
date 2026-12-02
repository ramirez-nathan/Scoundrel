#pragma once
#include <vector>
#include <array>
#include <cstdint>
#include "Card.hpp"
class CardDataGenerator
{
public :
	static void GenerateDeck(std::vector<Card>&);
	static constexpr std::array<Suit, 4> allSuits()
	{
		return { Suit::Hearts, Suit::Diamonds, Suit::Clubs, Suit::Spades };
	}
	static constexpr std::array<Rank, 14> allRanks()
	{
		return { Rank::Two, Rank::Three, Rank::Four, Rank::Five, Rank::Six,
				 Rank::Seven, Rank::Eight, Rank::Nine, Rank::Ten, Rank::Jack,
				 Rank::Queen, Rank::King, Rank::Ace, Rank::Joker };
	}
};