#include "Mage.h"
#include <string>
#include <random>
#include <vector>
Mage::Mage()
{
    this->spellbook = {"Abra Cadabra", "Lifto", "Invisilible"};
	this->setName("Mage");
}
void Mage::castSpell(string spell)
{
	cout << "casts a " + spell;
}
string Mage::peckSpell()
{
    

    random_device rd;  
    mt19937 gen(rd()); 

    uniform_int_distribution<> dis(0, spellbook.size() - 1); 

    string randomString = spellbook[dis(gen)];

    return randomString;
}
void Mage::attack()

{
    string spell = peckSpell();

    cout << " the mage casts " << spell << endl; 
}