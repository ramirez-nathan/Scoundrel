#pragma once
#include <vector>
#include "CardUtilities.hpp"

#include <cstdint>
class Room
{
	static constexpr int8_t maxRoomSize{ 4 };
public:
	static void EnterNewRoom(std::vector<Card>& room, std::vector<Card>& deck);
	static std::size_t GetNumRoomsLeft(std::vector<Card>& deck);
	
};