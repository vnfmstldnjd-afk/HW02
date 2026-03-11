//Warrior.cpp 

#include <iostream>
#include "Warrior.h"
#include "Monster.h"

using namespace std;

Warrior::Warrior(std::string name) : Player(name)
{
	job_name = "전사";
	HP = 200;
	MP = 30;
	power = 20;
	defence = 15;
	accuracy = 10;
	speed = 5;
}

void Warrior::attack()
{
	std::cout << "대검을 강하게 휘두릅니다!" << std::endl;
}

void Warrior::attack(Monster* monster)
{
    int damage = power - monster->getDefence();

    if (damage <= 0) {
        damage = 1;
    }

    cout << "* " << monster->getName() << "에게 검으로 " << damage << "의 피해를 입혔다!" << endl;

    int current_monster_hp = monster->getHP();
    monster->setHP(current_monster_hp - damage);

    if (monster->getHP() > 0) {
        cout << monster->getName() << "의 남은 HP: " << monster->getHP() << endl;
    }
    else {
        cout << "축하합니다! " << monster->getName() << "을(를) 물리쳤습니다!" << endl;
    }
}