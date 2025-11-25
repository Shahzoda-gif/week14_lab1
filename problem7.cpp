#include <iostream>
#include <fstream>
using namespace std;

int main() {
    int number;
    cin >> number;

    ofstream logFile("log.txt", ios::app);
    logFile << number << endl;
    logFile.close();

    return 0;
}

//
// Created by Shahzodaxon Anvarova on 25/11/25.
//