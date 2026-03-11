//Thief.cpp 

#include <iostream>
#include "Thief.h"
#include "Monster.h"

using namespace std;

Thief::Thief(std::string name) : Player(name) 
{
	job_name = "도적";
	HP = 100;
	MP = 50;
	power = 10;
	defence = 10;
	accuracy = 25;
	speed = 30;
}

void Thief::attack()
{
    std::cout << "매우 빠른 손놀림으로 적을 5번 베어냅니다." << std::endl;
}

void Thief::attack(Monster* monster)
{
    int total_damage = power - monster->getDefence();
    int damage_per_hit = total_damage / 5;

    if (damage_per_hit <= 0) {
        damage_per_hit = 1;
    }

    for (int i = 0; i < 5; i++) {
        cout << "* " << monster->getName() << "에게 단검으로 " << damage_per_hit << "의 피해를 입혔다!" << endl;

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