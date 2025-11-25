#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ofstream reportFile("report.txt");

    reportFile << "File handling in C++ is easy!";
    reportFile.close();

    return 0;
}


//
// Created by Shahzodaxon Anvarova on 25/11/25.
//