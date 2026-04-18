#pragma once
#include "Animal.h"

class SeaTurtle : public Animal
{
public:
	SeaTurtle(unsigned int age) {
		this->SetAge(age);
	}
	void Say() override {
		std::cout << "Hum" << std::endl;
	}
};
