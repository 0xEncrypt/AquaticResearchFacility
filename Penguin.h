#pragma once
#include "Animal.h"

class Penguin : public Animal
{
public:
	Penguin(unsigned int age) {
		this->SetAge(age);
	}
	void Say() override {
		std::cout << "Squawk" << std::endl;
	}
};
