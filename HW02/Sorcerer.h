// Sorcerer.h

#pragma once
#include <string>
#include "Player.h"

class monster;

class Sorcerer : public Player
{
public :
	Sorcerer(std::string name);
	void attack() override;
	void attack(Monster* monster) override;
};