// Player.cpp

#include <iostream>
#include "Player.h"
using namespace std;

// 생성자 구현. 캐릭터 생성 및 이름 부여, 기본 레벨 세팅
Player::Player(string name)
{
	nickname = name;
	level = 1;
	HP = 0; MP = 0; power = 0; defence = 0; accuracy = 0; speed = 0;
}

// 상태창 출력 함수 구현
void Player::printPlayerStatus()
{
	cout << "--------------------------------------" << endl;
	cout << "* 현재 능력치 *" << endl;
	cout << "닉네임: " << nickname << endl;
	cout << "직업: " << job_name << endl;
	cout << "Lv. " << level << endl;
	cout << "HP: " << HP << endl;
	cout << "MP: " << MP << endl;
	cout << "공격력: " << power << endl;
	cout << "방어력: " << defence << endl;
	cout << "명중률: " << accuracy << endl;
	cout << "속도: " << speed << endl;
	cout << "--------------------------------------" << endl;
}

// Getter 함수의 구현 (내 정보를 외부로 알려주는 역할)
string Player::getJobName() { return job_name; }
string Player::getNickname() { return nickname; }
int Player::getLevel() { return level; }
int Player::getHP() { return HP; }
int Player::getMP() { return MP; }
int Player::getPower() { return power; }
int Player::getDefence() { return defence; }
int Player::getAccuracy() { return accuracy; }
int Player::getSpeed() { return speed; }

// Setter 함수의 구현
void Player::setNickname(string name) { nickname = name; }
void Player::setHP(int hp) { HP = hp; }
void Player::setMP(int mp) { MP = mp; }
void Player::setPower(int p) { power = p; }
void Player::setDefence(int d) { defence = d; }
void Player::setAccuracy(int a) { accuracy = a; }
void Player::setSpeed(int s) { speed = s; }