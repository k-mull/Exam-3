#include <iostream>
#include "Job.h"
#include "Hero.h"
#include "Mage.h"
#include "Warrior.h"
#include "Playable.h"
#include "Game.h"
#include "Record.h"
#include "Movie.h"

using namespace std;
int main()
{
	
	Warrior* myWarrior = new Warrior;
	Mage* myMage = new Mage;
	

	Hero h1("Mage", myMage);
	Hero h2("Warrior", myWarrior);

	h1.act();
	h2.act();

	Game g1;
	Record r1;
	Movie m1;

	Playable playables[] = { g1, r1, m1};

	cout << endl;
	g1.play();
	r1.play();
	m1.play();



	
}