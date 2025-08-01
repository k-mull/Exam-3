#ifndef HERO_H
#define HERO_H
#include <iostream>
#include "Job.h"
using namespace std;

class Hero
{
private:
	string name;
	Job* job;
	//int numberOfJobs;
public:
	Hero();
	Hero(string name, Job* job);
	void setName(string name);
	void setJob(Job* job);

	Job* getJob();
	string getName();
	void act();

};
#endif

