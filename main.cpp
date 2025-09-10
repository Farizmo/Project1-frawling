//
// Created by faris on 9/9/2025.
//

#include <iostream>
#include <ostream>

#include "Jazzers.h"
#include <vector>
using namespace std;

int main() {
    vector<Jazzers> jazzers;
    if (getDataFromFile(jazzers)) {
        cout << "File read. Size of vector: " << jazzers.size() << endl;
        for (int i = 0; i < jazzers.size(); i++) {
            cout << jazzers[i] << endl;
        }
        if (jazzers[0] == jazzers[0]) {
            cout << "Jazzers are equal" << endl;
        }
    }
    return 0;
}

