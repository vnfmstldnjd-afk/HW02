//Monster.cpp

#include <iostream>
#include "Monster.h"
#include "Player.h"

using namespace std;

Monster::Monster(string n)
{
	name = n;
	HP = 10;
	power = 30;
	defence = 10;
	speed = 10;
}

void Monster::attack(Player* player)
{
	int damage = power - player->getDefence();

	if (damage <= 0) {
		damage = 1;
	}

	cout << "[" << name << "의 공격!]"
		<< player->getNickname() << "에게" << damage << "의 피해를 입혔습니다."
		<< endl;

	int current_player_hp = player->getHP();
	player->setHP(current_player_hp - damage);

	if (player->getHP() > 0)
	{
		cout << player->getNickname() << "의 남은 HP: " << player->getHP() << endl;
	}
	else
	{
		cout << player->getNickname() << "이(가) 쓰러졌습니다..." << endl;
	}
}
	string Monster::getName() { return name; }
	int Monster::getHP() { return HP; }
	int Monster::getPower() { return power; }
	int Monster::getDefence() { return defence; }
	int Monster::getSpeed() { return speed; }

	void Monster::setName(string n) { name = n; }
	void Monster::setHP(int hp) { HP = hp; }
	void Monster::setPower(int p) { power = p; }
	void Monster::setDefence(int d) { defence = d; }
	void Monster::setSpeed(int s) { speed = s; }