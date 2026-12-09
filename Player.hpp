#pragma once
#include <cstdint>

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
	void SetHealth(int newHealth)
	{
		health = newHealth;
	}
	void SetWeaponDmg(int newWeaponDmg)
	{
		weaponDmg = newWeaponDmg;
	}
	void SetWeaponMax(int newWeaponMax)
	{
		weaponMax = newWeaponMax;
	}
};