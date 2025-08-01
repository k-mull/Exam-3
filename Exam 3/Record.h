#pragma once
#include "Playable.h"
#include <iostream>
#include <vector>
using namespace std;
class Record :
    public Playable
{
private:
    string artist;
    string* tracks;
    int numberOfTracks;
public:
    Record();
    Record(string artist, string* tracks, int numberOfTracks);

    void setTracks(string* tracks);
    void setArtist(string artist);
    void setNumberOfTracks(int numberOfTracks);

    string getArtist();
    int getNumberOfTracks();
    string* getTracks();

    void play() override;

};

