#pragma once
#include "CardUtilities.hpp"
#include "Player.hpp"

#include <vector>
#include <iostream>
#include <cstdint>
#include <string>
class Dungeon
{
	void MonsterEncounter(Card card, Player& player);
	void WeaponEncounter(Card card, Player& player);
	void PotionEncounter(Card card, Player& player);
public:
	int maxRoomSize{ 4 };
	std::vector<Card> room{};
	std::vector<Card> deck{};
	Player player{};
	void EnterNewRoom();
	int GetNumRoomsLeft();
	void Interact(std::string& input, bool& success);
	void AvoidRoom(std::vector<Card>& room, std::vector<Card>& deck);
	// these arguments are getting redundant. Thinking about making a Game object to manage these objects
	static void DrawRoom();
	Dungeon(std::vector<Card> deck, Player player) : deck(deck), player(player)
	{
		CardUtilities::GenerateDeck(deck);
		CardUtilities::ShuffleDeck(deck);
		EnterNewRoom();
	}
};