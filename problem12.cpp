#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream dataFile("data.txt");

    int num, negativeCount = 0;

    while (dataFile >> num) {
        if (num < 0) {
            negativeCount++;
        }
    }

    cout << negativeCount << endl;
    dataFile.close();

    return 0;
}

//
// Created by Shahzodaxon Anvarova on 25/11/25.
//