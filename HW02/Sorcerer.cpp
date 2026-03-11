// Sorcerer.cpp 

#include <iostream>
#include "Sorcerer.h"
#include "Monster.h"

using namespace std;

Sorcerer::Sorcerer(std::string name) : Player(name) 
{
	job_name = "마법사 ";
	HP = 50;
	MP = 200;
	power = 30;
	defence = 5;
	accuracy = 100;
	speed = 5;
}

void Sorcerer::attack()
{
	std::cout << "화염구를 영창하여 전방으로 발사합니다." << std::endl;
}

void Sorcerer::attack(Monster* monster)
{
    int damage = power - monster->getDefence();

    if (damage <= 0) {
        damage = 1;
    }

    cout << "* " << monster->getName() << "에게 마법으로 " << damage << "의 피해를 입혔다!" << endl;

    int current_monster_hp = monster->getHP();
    monster->setHP(current_monster_hp - damage);

    if (monster->getHP() > 0) {
        cout << monster->getName() << "의 남은 HP: " << monster->getHP() << endl;
    }
    else {
        cout << "축하합니다! " << monster->getName() << "을(를) 물리쳤습니다!" << endl;
    }
}