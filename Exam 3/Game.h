#pragma once
#include "Playable.h"
#include <iostream>
using namespace std;
class Game :
    public Playable
{
private:
    string name;
    string genre;
    int numPlayers;
    string winCondition;
    int playtime;
public:
    Game();
    Game(string name, string genre, int numPlayers, string winCondition, int playtime);

    void setName(string name);
    void setGenre(string genre);
    void setNumPlayers(int numPlayers);
    void setWinCondition(string winCondition);
    void setPlayTime(int playtime);

    string getName();
    string getGenre();
    int getNumPlayers();
    string getWinCondition();
    int getPlayTime();

    void play() override;
};

