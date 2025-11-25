#include <iostream>
#include <fstream>
using namespace std;

int main() {
    int N;
    cout << "Enter the number of integers: ";
    cin >> N;

    ofstream outputFile("count.txt");
    for (int i = 1; i < N; i++) {
        outputFile << i << " ";
        if (i != N) {
            outputFile << endl;
        }
    }
    outputFile.close();
    return 0;
}



//
// Created by Shahzodaxon Anvarova on 25/11/25.
//