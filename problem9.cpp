#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream inputFile("input.txt");
    ofstream evenFile("even.txt");

    int num;
    bool firstEven = true;

    while (inputFile >> num) {
        if (num % 2 == 0) {
            if (!firstEven) {
                evenFile << " ";
            }
            evenFile << num;
            firstEven = false;
        }
    }
    inputFile.close();
    evenFile.close();
    return 0;
}

//
// Created by Shahzodaxon Anvarova on 25/11/25.
//