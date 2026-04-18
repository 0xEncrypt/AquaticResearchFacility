#include "Facility.h"
#include "DolphinTypes.h"
/*

Task: Aquatic Research Facility
An aquatic research facility owner asked you to model their facility.

In the facility, there are dolphins, sharks, sea turtles, and penguins. All animals have an age, an ID, and when interacted with, they make a sound. 
Dolphin clicks "Click", shark is silent, penguin squawks "Squawk", and sea turtle hums "Hum". The age is represented in years.

Dolphins like to play games, but after a dolphin has played 5 games, they are too tired and are not allowed to play more.

Dolphins at the facility can be of the type bottlenose, spinner, or common.

Dolphins, sharks, sea turtles, penguins. When they grow older, their age increases by 1 year.

The facility owner wants to be able to go through every animal and interact with them to hear their sounds.

The owner also wants to find the "Oldest Penguin", aka the Penguin with the highest age.

*/


int main()
{
    Facility facility;
    
    // Add various animals to the facility
    facility.AddAnimal(std::make_unique<Dolphin>(10, bottlenose)); // Dolphin: age 3, ID 1001
    facility.AddAnimal(std::make_unique<Shark>(1)); // Shark: age 5, ID 1002
    facility.AddAnimal(std::make_unique<SeaTurtle>(10)); // Sea Turtle: age 10, ID 1003
    facility.AddAnimal(std::make_unique<Penguin>(2)); // Penguin: age 2, ID 1004
    facility.AddAnimal(std::make_unique<Penguin>(32));
    facility.AddAnimal(std::make_unique<Penguin>(12));
    facility.AddAnimal(std::make_unique<Penguin>(2443));

    // Interact with animals and listen to their sounds
    std::cout << "Animal sounds test:" << std::endl;
    facility.MakeSound();

    std::cout << "Oldest Penguin's age is " << facility.GetOldestPenguin();

}

