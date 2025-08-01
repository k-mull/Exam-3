#include "Movie.h"
Movie::Movie()
{
	name = "zooland";
	genre = "comedy";
	year = 2000;
	director = "kaleesha mull";
	plot = "action packed";
}
Movie::Movie(string name, string genre, int year, string director, string plot)
{
	this->name = name;
	this->genre = genre;
	this->year = year;
	this->director = director;
	this ->plot = plot;
}
void Movie::setName(string name)
{
	this->name = name;
}
void Movie::setGenre(string genre)
{
	this->genre = genre;
}
void Movie::setYear(int year)
{
	this->year = year;
}
void Movie::setDirector(string director)
{
	this->director = director;
}
void Movie::setPlot(string plot)
{
	this->plot = plot;
}

string Movie::getPlot()
{
	return plot;
}
string Movie::getGenre()
{
	return genre;
}
int Movie::getYear()
{
	return year;
}
string Movie::getDirector()
{
	return director;
}
string Movie::getName()
{
	return name;
}

void Movie::play()
{
	cout << "Director: " << getDirector() << endl; 
	cout << "Year:" << getYear() << endl; 
	cout << "Genre: " << getGenre() << endl; 
	cout << "Name of Movie:" << getName() << endl; 
	cout << "Plot: " << getPlot() << endl;
}
