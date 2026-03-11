// Main.c

#include <iostream>
#include <string>

#include "Player.h"
#include "Warrior.h"
#include "Archer.h"
#include "Thief.h"
#include "Sorcerer.h"
#include "Monster.h"

using namespace std;

int main()
{
	string jobs[] = { "전사(Warrior)", "궁수(Archer)", "도적(Thief)", "마법사(Sorcerer" };
	int job_choice = 0;
	string nickname;


	Player* player = nullptr;

	cout << "* 닉네임을 입력해주세요: ";
	cin >> nickname;

	cout << "\n<전직 시스템>" << endl;
	cout << nickname << "님, 환영합니다!" << endl;
	cout << "* 원하시는 직업을 선택해주세요." << endl;

	for (int i = 0; i < 4; i++)
	{
		cout << (i + 1) << ". " << jobs[i] << endl;
	}

	cout << "선택: ";
	cin >> job_choice;

	switch (job_choice)
	{
	case 1:
		player = new Warrior(nickname);
		break;
	case 2:
		player = new Archer(nickname);
		break;
	case 3:
		player = new Thief(nickname);
		break;
	case 4:
		player = new Sorcerer(nickname);
		break;
	default:
		cout << "잘못된 입력입니다. 프로그램이 종료됩니다." << endl;
		return 0;
	}

	cout << "\n[전투 준비 완료!]" << endl;

	if (player != nullptr)
	{
		player->attack();

		player->printPlayerStatus();

		cout << "\n 심연 속에서 *가장 느린 포식자* [달팽이]가 모습을 드러냅니다." << endl;
		Monster* snail = new Monster("달팽이");

		cout << "\n===" << player->getNickname() << "의 턴!! ===" << endl;
		player->attack(snail);

		if (snail->getHP() > 0)
		{
			cout << "\n=== " << snail->getName() << "의 턴!! ===" << endl;
			snail->attack(player);
		}

		delete player;
		delete snail;
	}

	return 0;
}