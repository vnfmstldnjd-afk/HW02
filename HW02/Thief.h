//Thief.h

#pragma once
#include <string>
#include "Player.h"

class Monster;

class Thief : public Player
{
public:
	Thief(std::string name);

	void attack() override;
	void attack(Monster* monster) override;
};