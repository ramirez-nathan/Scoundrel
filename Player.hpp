#pragma once
#include <cstdint>

class Player 
{
	int health{ 20 };
	int weaponDmg{ 0 };
	int weaponMax{ 14 };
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
	void SetHealth(int health)
	{
		this->health = health;
	}
	void SetWeaponDmg(int weaponDmg)
	{
		this->weaponDmg = weaponDmg;
	}
	void SetWeaponMax(int weaponMax)
	{
		this->weaponMax = weaponMax;
	}
};