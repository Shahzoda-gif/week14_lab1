#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream inputFile("numbers.txt");
    int num, largest = INT_MIN;

    while (inputFile >> num) {
        if (num > largest) {
            largest = num;
        }
    }

    cout << largest << endl;
    inputFile.close();
    return 0;

}


//
// Created by Shahzodaxon Anvarova on 25/11/25.
//