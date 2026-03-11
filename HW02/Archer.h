//Archer.h

#pragma once
#include <string>
#include "Player.h"

class Archer : public Player
{
public:
	Archer(std::string name);

	void attack() override;

	void attack(Monster* monster) override;
};

