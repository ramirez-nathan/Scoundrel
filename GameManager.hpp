#pragma once
#include "CardUtilities.hpp"
#include "Player.hpp"

#include <vector>
#include <iostream>
#include <cstdint>
#include <string>
class GameManager
{
	void MonsterEncounter(Card card);
	void WeaponEncounter(Card card);
	void PotionEncounter(Card card);
public:
	int maxRoomSize{ 4 };
	std::vector<Card> room{};
	std::vector<Card> deck{};
	Player player{};
	void EnterNewRoom();
	void DrawRoom() const;
	void AvoidRoom();
	size_t GetNumRoomsLeft() const;

	std::string GetInput() const;
	void Interact(std::string& input, bool& success);
	
	// NOTE - members initialize in the declaration order in the class, regardling of initializer list order
	GameManager() 
	{
		CardUtilities::GenerateDeck(deck);
		CardUtilities::ShuffleDeck(deck);
		EnterNewRoom();
	}
};