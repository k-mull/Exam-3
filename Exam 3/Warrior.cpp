#include "Warrior.h"
Warrior::Warrior()
{
	this->setName("warrior");
	weapon = "axe";
}
void Warrior::attack()
{
	cout << " the warrior, swings their " + weapon;
}