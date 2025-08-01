#include "Hero.h"
#include "Job.h"
#include <string>
Hero::Hero() 
{
	name = "Superhero";
	
}
Hero::Hero(string name, Job* job)
{
	this->name = name;
	this->job = job;
}
void Hero::setName(string name)
{
	this->name = name;
}
void Hero::setJob(Job* job)
{
	this->job = job;
}

Job* Hero::getJob()
{
	return job;
}
string Hero::getName()
{
	return name;
}
void Hero::act()
{
	cout << name;
	job->attack();
}