#include "Room.hpp"

void Room::EnterNewRoom(std::vector<Card>& room, std::vector<Card>& deck)
{
    int8_t emptySlots{};
    if (room.empty())
    {
        emptySlots = 4;
    }
    else emptySlots = 3;
    for (int i = emptySlots; i > 0; --i)
    {
        bool success{ true };
        CardUtilities::TransferFrontCard(deck, room, success);
        if (!success)
        {
            return;
        }
    }
}
std::size_t Room::GetNumRoomsLeft(std::vector<Card>& deck)
{
    return 1 + (deck.size() + maxRoomSize - 1) / maxRoomSize;
}
