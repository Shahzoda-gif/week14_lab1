#include <iostream>
#include <string>
#include <fstream>
using namespace std;

int main() {
    ifstream sourceFile("source.txt");
    ofstream copyFile("copy.txt");

    string line;
    while (getline(sourceFile, line)) {
        copyFile << line;
        if (!sourceFile.eof()) copyFile << endl;
    }
    sourceFile.close();
    copyFile.close();
    return 0;


}

//
// Created by Shahzodaxon Anvarova on 25/11/25.
//