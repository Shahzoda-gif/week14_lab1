#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string filename;
    cin >> filename;

    ifstream inputFile(filename);

    char ch;

    int charCount = 0;

    while (inputFile.get(ch)) {
        charCount++;
    }

    cout << charCount << endl;
    inputFile.close();

    return 0;
}


//
// Created by Shahzodaxon Anvarova on 25/11/25.
//