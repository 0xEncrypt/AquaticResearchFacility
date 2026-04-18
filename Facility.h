#pragma once
#include <vector>
#include "Animal.h"
#include "Dolphin.h"
#include "Shark.h"
#include "SeaTurtles.h"
#include "Penguin.h"

class Facility
{
public:
	Facility() = default;
    void MakeSound() const {
        for (const auto& animal : Animals) {
            animal->Say();
        }
    }

    unsigned int GetOldestPenguin() {
        unsigned int max = 0;
        for (const auto& animal : Animals) {
            unsigned int age = animal->GetAge();
            if (age > max) {
                max = age;
            }
        }
        return max;
    }

    void AddAnimal(std::unique_ptr<Animal> animal) {
        Animals.push_back(std::move(animal));
    }
private:
	std::vector<std::unique_ptr<Animal>> Animals;  // Allatok 
};

