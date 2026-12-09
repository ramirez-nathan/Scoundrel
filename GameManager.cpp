#include "GameManager.hpp"

#include <array>
#include <format>
#include <iostream>
#include <string>
#include <string_view>
#include <vector>
#include <algorithm>

void GameManager::EnterNewRoom()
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

void GameManager::AvoidRoom()
{
    if (room.size() < 4)
    {
        std::cout << "Can't skip a room you already interacted with!\n";
        return;
    }
    bool success{ true };
    const size_t roomSize{ room.size() };
    for (int i = 0; i < roomSize; ++i)
    {
        CardUtilities::TransferFrontCard(room, deck, success);
        if (!success)
        {
            return;
        }
    }
    if (room.size() == 0) EnterNewRoom();
}

size_t GameManager::GetNumRoomsLeft() const
{
    return 1 + (deck.size() - 1) / maxRoomSize;
}


void GameManager::DrawRoom() const
{
    using CardDisplay = std::array<std::string, 4>;
    std::vector<CardDisplay> cards;

    for (std::size_t i{}; i < room.size(); ++i)
    {
        const Card& card{ room[i] };
        std::string_view role{ "Monster" };

        if (card.GetSuit() == Suit::Diamonds)
            role = "Weapon";
        else if (card.GetSuit() == Suit::Hearts)
            role = "Potion";

        cards.push_back(CardDisplay{
            std::format("[{}]", i + 1),
            std::string{ ToString(card.GetRank()) },
            std::string{ ToString(card.GetSuit()) },
            std::format("{}: {}", role, card.GetRankNumber())
            });
    }

    std::cout << "\nS C O U N D R E L\n"
        << std::string(75, '=') << '\n'
        << std::format("Health: {}/20   Undealt cards: {}   In room: {}\n",
            player.GetHealth(), deck.size(), room.size());

    if (player.GetWeaponDmg() > 0)
    {
        std::cout << std::format("Weapon: {}   Highest eligible monster: {}\n",
            player.GetWeaponDmg(), player.GetWeaponMax());
    }
    else
    {
        std::cout << "Weapon: none\n";
    }

    if (cards.empty())
    {
        std::cout << "\nThe room is empty.\n";
        return;
    }

    const auto printBorder = [&cards]
        {
            for (std::size_t i{}; i < cards.size(); ++i)
                std::cout << "+----------------+ ";

            std::cout << '\n';
        };

    std::cout << '\n';
    printBorder();

    for (std::size_t line{}; line < 4; ++line)
    {
        for (const CardDisplay& card : cards)
            std::cout << std::format("| {:<14} | ", card[line]);

        std::cout << '\n';
    }

    printBorder();
    std::cout << "\nSelect a numbered card, or enter r avoid room.\n";
}

std::string GameManager::GetInput() const
{
    std::string input{ };
    std::getline(std::cin >> std::ws, input);
    return input;
}

void GameManager::Interact(std::string& input, bool& success)
{
    //Avoid Room
    if (input == "r")
    {
        AvoidRoom();
        DrawRoom();
        return;
    }
    else if (input == "1" || input == "2"
        || input == "3" || input == "4")
    {
        int intInput{ std::stoi(input) };
        if (intInput <= room.size())
        {
            const int index{ std::stoi(input) - 1 };
            Suit suit{ room[index].GetSuit() };
            if (suit == Suit::Diamonds)
            {
                WeaponEncounter(room[index]);
            }
            else if (suit == Suit::Hearts)
            {
                PotionEncounter(room[index]);
            }
            else
            {
                MonsterEncounter(room[index]);
            }
            room.erase(room.begin() + index);
            if (room.size() == 1)
            {
                EnterNewRoom();
            }
            DrawRoom();
            return;
        }
    }
    success = false;
    return;
}

void GameManager::MonsterEncounter([[maybe_unused]] Card card)
{
    int monsterHealth{ card.GetRankNumber() };
    if (player.GetWeaponMax() >= card.GetRankNumber())
    { // if we can attack it
        std::cout << "Please choose [1] or [2] on how you want to attack:\n"
            << std::format("[1] Weapon (+{} damage) || [2] Bare Hands (+0 damage)",
                player.GetWeaponDmg()) << std::endl;
        std::string input{ GetInput() };
        if (input == "1")
        {
            int difference{ std::max(0, monsterHealth - player.GetWeaponDmg()) };
            player.TakeDamage(difference);
            player.AdjustWeaponMax(monsterHealth);
            return;
        }
        else if (input == "2")
        {
            player.TakeDamage(monsterHealth);
        }
        else return;
    }
    else
    {
        player.TakeDamage(monsterHealth);
    }
    
}

void GameManager::WeaponEncounter([[maybe_unused]] Card card)
{
    player.EquipWeapon(card.GetRankNumber());
}

void GameManager::PotionEncounter([[maybe_unused]] Card card)
{
    player.AddHealth(card.GetRankNumber());
}



