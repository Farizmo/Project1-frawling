#include <iostream>
#include <fstream>
using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
    ifstream fileIn;
    fileIn.open("../1000_big_band__jazz_standards.csv");
    if (fileIn) {
        cout << " please works " << endl;
        string header, name, wiener;
        getline(fileIn,header);
        cout <<header<< endl;
        getline(fileIn, name, ',');
        getline(fileIn, wiener, ',');
        cout << name + wiener << endl;
        while (fileIn) {
            string temp;
            getline(fileIn, temp, ',');
            cout<< temp << endl;
        }
    }
    fileIn.close();

    return 0;
}