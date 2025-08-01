#include "Record.h"
Record::Record()
{
	artist = "Taylor Swift";
	numberOfTracks = 3;
	tracks = new string[numberOfTracks];
}

Record::Record(string artist, string* tracks, int numberOfTracks)
{
	this->artist = artist;
	this->tracks = tracks;
	this->numberOfTracks = numberOfTracks;
}

void Record::setTracks(string* tracks)
{
	this->tracks = tracks;

}
void Record::setArtist(string artist)
{
	this->artist = artist;
}
void Record::setNumberOfTracks(int numberOfTracks)
{
	this->numberOfTracks = numberOfTracks;
}

string Record::getArtist()
{
	return artist;
}
int Record::getNumberOfTracks()
{
	return numberOfTracks;
}
string* Record::getTracks()
{
	return tracks;
}

void Record::play()
{
	for (int i = 0; i < numberOfTracks; i++)
		cout << getArtist() << ":" << " track " << i << tracks[i] << endl; 
}