#pragma once
#include <string>
#include <iostream>
class Animal
{
public:
	Animal() = default;
	virtual void Say() = 0;

	void Grow() {
		age += 1;
	}

	int GetAge() {
		return age;
	}

	void SetAge(unsigned int age) {
		this->age = age;
	}
private:
	unsigned int age;
};

