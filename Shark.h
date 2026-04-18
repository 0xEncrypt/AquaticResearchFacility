#pragma once
#include "Animal.h"

class Shark : public Animal
{
public:
	Shark(unsigned int age) {
		this->SetAge(age);
	}
	void Say() override {
		std::cout << "Silence..." << std::endl;
	}
};

