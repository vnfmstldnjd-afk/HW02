//Archer.cpp

#include <iostream>
#include "Archer.h"
#include "Monster.h"

using namespace std;

Archer::Archer(std::string name) : Player(name)
{
	job_name = "궁수";
	HP = 100;
	MP = 50;
	power = 15;
	defence = 10;
	accuracy = 50;
	speed = 10;
}

void Archer::attack()
{
    cout << "적에게 화살 3발을 연속으로 조준 후 발사합니다!" << endl;
}

void Archer::attack(Monster* monster)
{
    int total_damage = power - monster->getDefence();
    int damage_per_hit = total_damage / 3;

    if (damage_per_hit <= 0) {
        damage_per_hit = 1;
    }

    for (int i = 0; i < 3; i++) {
        cout << "* " << monster->getName() << "에게 화살로 " << damage_per_hit << "의 피해를 입혔다!" << endl;

        int current_monster_hp = monster->getHP();
        monster->setHP(current_monster_hp - damage_per_hit);
    }

    if (monster->getHP() > 0) {
        cout << monster->getName() << "의 남은 HP: " << monster->getHP() << endl;
    }
    else {
        cout << "축하합니다! " << monster->getName() << "을(를) 물리쳤습니다!" << endl;
    }
}