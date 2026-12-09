#pragma once
#include <cstdint>
#include <algorithm>

class Player 
{
	int health{ 20 };
	int weaponDmg{ 0 };
	int weaponMax{ 0 };
public:
	int GetHealth() const
	{
		return health;
	}
	int GetWeaponDmg() const
	{
		return weaponDmg;
	}
	int GetWeaponMax() const
	{
		return weaponMax;
	}
	void EquipWeapon(const int dmg) 
	{
		weaponDmg = dmg;
		weaponMax = 14;
	}
	void TakeDamage(int damage)
	{
		health -= damage;
	}
	void AddHealth(int potion)
	{
		const int newHealth = health + potion;
		health = (newHealth > 20) ? 20 : newHealth;
	}
	void AdjustWeaponMax(int monsterHP)
	{
		weaponMax = std::max(1, monsterHP - 1);
	}
};