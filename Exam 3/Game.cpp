#include "Game.h"
Game::Game()
{
	name = "Basketball";
	genre = "Men's sports";
	numPlayers = 12;
	winCondition = "get the most baskets by the end of time";
	playtime = 90;
}
Game::Game(string name, string genre, int numPlayers, string winCondition, int playtime)
{
	this->name = name;
	this->genre = genre;
	this->numPlayers = numPlayers;
	this->winCondition = winCondition;
	this->playtime = playtime;
}

void Game::setName(string name)
{
	this->name = name;
	
}
void Game::setGenre(string genre)
{
	this->genre = genre;
	
}
void Game::setNumPlayers(int numPlayers)
{

	this->numPlayers = numPlayers;
}
void Game::setWinCondition(string winCondition)
{

	this->winCondition = winCondition;
}
	
void Game::setPlayTime(int playtime)
{
	
	this->playtime = playtime;
}

string Game::getName()
{
	return name;
}
string Game::getGenre()
{
	return genre;
}
int Game::getNumPlayers()
{
	return numPlayers;
}
string Game::getWinCondition()
{
	return winCondition;
}
int Game::getPlayTime()
{
	return playtime;
}
void Game::play()
{
	cout << "Name: " << getName() << endl; 
	cout << "genre:" << getGenre() << endl; 
	cout << "number of players: " << getNumPlayers() << endl; 
	cout << "Win Condition: " << getWinCondition() << endl;
	cout << "Playtime: " << getPlayTime() << endl;
}