#include "CTable.h"
#include <iostream>
using namespace std;

// in main we are testing the program
int main() {
    CTable t(5);
    for (int i = 0; i < t.size(); ++i)
        t.at(i) = 10 + i;  // 10 11 12 13 14

    CTable cut = t.cutOut(1, 2);  // 11 12

    cout << "cut(" << cut.size() << "): ";
    for (int i = 0; i < cut.size(); ++i)
        cout << cut.at(i) << ' ';
    cout << "\nleft(" << t.size() << "): ";
    for (int i = 0; i < t.size(); ++i)
        cout << t.at(i) << ' ';
    cout << "\n";
}
