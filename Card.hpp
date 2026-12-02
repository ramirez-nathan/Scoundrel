#pragma once
#include <cstdint>

enum class Suit : std::int32_t
{
	Hearts,
	Diamonds,
	Clubs,
	Spades
};

enum class Rank : std::int32_t
{ // true rank number/value is (static_cast<int>(Rank)+2)
	Two,
	Three,
	Four,
	Five,
	Six,
	Seven,
	Eight,
	Nine,
	Ten,
	Jack,
	Queen,
	King,
	Ace,
	Joker
};

class Card
{
	Suit suit{};
	Rank rank{};
public :
	Suit GetSuit() const 
	{
		return suit;
	}
	Rank GetRank() const
	{
		return rank;
	}
	const int GetRankNumber() 
	{
		return static_cast<int>(rank) + 2;
	}
	Card(Suit s, Rank r) : suit{ s }, rank{ r } {}
};


