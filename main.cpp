//
// Created by faris on 9/9/2025.
//
#include <iostream>
#include "Jazzers.h"
#include <vector>
using namespace std;

int main() {

    vector<Jazzers> jazzers;
    std::string filename = "../1000_big_band__jazz_standards.csv";

    if (getDataFromFile(jazzers, filename)) {
        cout << "File read. Size of vector: " << jazzers.size() << endl;
        for(int i = 0; i < jazzers.size(); i++) {
            cout << jazzers[i] << endl;
        }
        if (jazzers[0] == jazzers[0]) {
            cout << "Jazzers are equal" << endl;
        }
    } else {
        cout << "File read failed" << endl;
    }
    return 0;
}

