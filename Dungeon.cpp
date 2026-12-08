#include "Dungeon.hpp"



void Dungeon::EnterNewRoom()
{
    int8_t emptySlots{};
    if (room.empty()) // if room empty
    {
        emptySlots = 4;
    }
    else if (room.size() == 1)
    {
        emptySlots = 3;
    }
    else
    {
        std::cout << "Room conditions to enter new room are not met!";
        return;
    }
    //potionUsed = false;
    bool success{ };
    for (int i = emptySlots; i > 0; --i)
    {
        CardUtilities::TransferFrontCard(deck, room, success);
        if (!success)
        {
            return;
        }
    }
}

void Dungeon::AvoidRoom()
{
    if (room.size() < 4)
    {
        std::cout << "Can't skip a room you already interacted with!\n";
        return;
    }
    bool success{ };
    for (int i = 0; i < room.size(); ++i)
    {
        CardUtilities::TransferFrontCard(room, deck, success);
        if (!success)
        {
            return;
        }
    }
    if (room.size() == 0) EnterNewRoom();
}

void Dungeon::Interact(std::string& input, bool& success)
{
    //Avoid Room
    if (input == "r")
    {
        AvoidRoom();
        DrawRoom();
    }
    else if (input == "1" || input == "2"
        || input == "3" || input == "4")
    {
        const int index{ std::stoi(input) - 1 };
        Suit suit{ room[index].GetSuit() };
        if (suit == Suit::Clubs || suit == Suit::Spades)
        {
            MonsterEncounter(room[index], player);
        }
        else if (suit == Suit::Diamonds)
        {
            WeaponEncounter(room[index], player);
        }
        else if (suit == Suit::Hearts)
        {
            PotionEncounter(room[index], player);
        }
        else
        {
            success = false;
            return;
        }
        room.erase(room.begin() + index);
        DrawRoom();
    }
    else
    {
        success = false;
        return;
    }
}

void Dungeon::MonsterEncounter(Card card, Player& player)
{
}

void Dungeon::WeaponEncounter(Card card, Player& player)
{
}

void Dungeon::PotionEncounter(Card card, Player& player)
{
}

int Dungeon::GetNumRoomsLeft()
{
    return 1 + (deck.size() - 1) / maxRoomSize;
}


