#pragma once
#include "Playable.h"
#include <iostream>
using namespace std;
class Movie :
    public Playable
{
private:
    string name;
    string genre;
    int year;
    string director;
    string plot;

public:
    Movie();
    Movie(string name, string genre, int year, string director, string plot);

    void setName(string name);
    void setGenre(string genre);
    void setYear(int year);
    void setDirector(string director);
    void setPlot(string plot);

    string getPlot();
    string getGenre();
    int getYear();;
    string getDirector();
    string getName();

    void play() override;

};

