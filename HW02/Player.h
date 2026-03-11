// Player.h

#pragma once
#include <string>

class Monster;

class Player
{
public:
	Player(std::string nickname);			// 생성자

	virtual ~Player() {}					// 메모리 누수 방지
	virtual void attack() = 0;				// 부모 명령(자식들이 무조건 구현해야함)
	virtual void attack(Monster* monster) = 0;
	void printPlayerStatus();				// 상태창 출력

	std::string getJobName();				//getter 함수
	std::string getNickname();
	int getLevel();
	int getHP();
	int getMP();
	int getPower();
	int getDefence();
	int getAccuracy();
	int getSpeed();

	void setNickname(std::string nickname);	//setter 함수
	void setHP(int HP);
	void setMP(int MP);
	void setPower(int power);
	void setDefence(int defence);
	void setAccuracy(int accuracy);
	void setSpeed(int speed);

protected:
	std::string job_name;
	std::string nickname;
	int level;
	int HP;
	int MP;
	int power;
	int defence;
	int accuracy;
	int speed;
};