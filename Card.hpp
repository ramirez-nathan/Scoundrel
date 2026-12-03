#pragma once
#include <cstdint>
#include <string_view>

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

constexpr std::string_view ToString(Suit suit) 
{
	switch (suit) {
	case Suit::Hearts:   return "Hearts";
	case Suit::Diamonds: return "Diamonds";
	case Suit::Clubs:    return "Clubs";
	case Suit::Spades:   return "Spades";
	}
	return "Unknown";
}

constexpr std::string_view ToString(Rank rank) 
{
	switch (rank) {
	case Rank::Two:   return "Two";
	case Rank::Three: return "Three";
	case Rank::Four:  return "Four";
	case Rank::Five:  return "Five";
	case Rank::Six:   return "Six";
	case Rank::Seven: return "Seven";
	case Rank::Eight: return "Eight";
	case Rank::Nine:  return "Nine";
	case Rank::Ten:   return "Ten";
	case Rank::Jack:  return "Jack";
	case Rank::Queen: return "Queen";
	case Rank::King:  return "King";
	case Rank::Ace:   return "Ace";
	case Rank::Joker: return "Joker";
	}
	return "Unknown";
}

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
	int GetRankNumber() const
	{
		return static_cast<int>(rank) + 2;
	}
	Card(Suit s, Rank r) : suit{ s }, rank{ r } {}
};


