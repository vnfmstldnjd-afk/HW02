//Warrior.h

#pragma once
#include "Player.h"
#include <string>

class Warrior : public Player
{
public:
	Warrior(std::string name);

	void attack() override;

	void attack(Monster* monster) override;
};

