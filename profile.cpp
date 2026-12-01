#include <iostream>
using namespace std;

int main() {
    int rollNumber;
    double targetScore;

    cout << "Enter roll number: ";
    cin >> rollNumber;

    cout << "Enter target score: ";
    cin >> targetScore;

    cout << "Roll Number: " << rollNumber
         << " | Target Score: " << targetScore << "%" << '\n';

    return 0;
}