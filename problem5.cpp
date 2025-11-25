#include <iostream>
#include <fstream>
using namespace std;

int main() {
   ifstream fileA("a.txt");
   ifstream fileB("b.txt");

   int num, count = 0;

   while (fileA >> num) count++;

   while (fileB >> num) count++;

   cout << count << endl;
   fileA.close();
   fileB.close();
   return 0;
}


//
// Created by Shahzodaxon Anvarova on 25/11/25.
//