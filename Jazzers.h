//
// Created by faris on 9/9/2025.
//

#ifndef PROJECT1FRAWLING_JAZZERS_H
#define PROJECT1FRAWLING_JAZZERS_H

#include <fstream>
#include <iomanip>
#include <iostream>
#include <string>
#include <vector>
using std::cout, std::endl, std::ifstream, std::left, std::ostream, std::right, std::setw, std::string, std::vector;

class Jazzers {
private:
    string track, album, artist, release, URL;
    int duration, popularity, key, tempo, timesignature;
    public:
    Jazzers() {
        track = "fuf";
        album = "fuf";
        artist = "fuf";
        release = "1900";
        URL = "https://open.spotify.com/track/59abjui3aifvPewKh2siLY?si=a542ce2dee9d4ca9";
        duration = -1;
        popularity = -1;
        key = -1;
        tempo = -1;
        timesignature = -1;


    }
    Jazzers(string track, string album, string artist, string release, string URL, int duration, int popularity, int key, int tempo, int timesignature) {
        this->track = track;
        this->album = album;
        this->artist = artist;
        this->duration = duration;
        this->popularity = popularity;
        this->release = release;
        this->duration = duration;
    }

    string getTrack() const {
        return track;
    }
    void setTrack(string track) {
        this->track = track;
    }
    string getAlbum() const {
        return album;
    }
    void setAlbum(string album) {
        this->album = album;
    }
    string getArtist() const {
        return artist;
    }
    void setArtist(string artist) {
        this->artist = artist;
    }

    int getDuration() const {
        return duration;
    }
    void setDuration(int duration) {
        this->duration = duration;
    }
    int getPopularity() const {
        return popularity;
    }
    void setPopularity(int popularity) {
        this->popularity = popularity;
    }
    string getRelease() const {
        return release;
    }
    void setRelease(int release) {
        this->release = release;
    }
    bool getDataFromFile(vector<Jazzers>& jazzers) {
        ifstream fileIn;
        if (fileIn) {
            //declar vars to be read in
            string header, track, album, artist, release;
            int duration, popularity;
            char comma;
            //read header line
            getline(fileIn, header);
            cout << header << endl;
            while (fileIn && fileIn.peek() != EOF) {
                //track , album , artist and release date

                getline(fileIn, track, ',');
                getline(fileIn, album, ',');
                cout << track << endl << album << endl << artist << endl << release << endl;

                //idk
                fileIn >> duration;
                fileIn >> comma;
                cout << duration << endl;


            }
        }

    }
};


#endif //PROJECT1FRAWLING_JAZZERS_H