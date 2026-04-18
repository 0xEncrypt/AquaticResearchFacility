#pragma once
#include "Animal.h"
#include "DolphinTypes.h"


class Dolphin : public Animal
{
public:
	Dolphin(unsigned int age, Type type) {
		this->SetAge(age);
		this->timesPlayed = 0;
		this->type = type;
	}
	void Say() override {
		std::cout << "Click" << std::endl;
	}

	void Play() {
		if (timesPlayed <= 5) {
			timesPlayed += 1;
		}
		else {
			std::cout << "[!] Too tired. Can't play anymore!" << std::endl;
		}
	}
private:
	int timesPlayed;
	Type type;
};

