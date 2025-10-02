#include <iostream>
using namespace std;
void displayEven(int number) {
    while (number > 0) {
        int digit = number % 10;
        if (digit % 2 == 0) {
            cout << digit << " ";}
        number /= 10;}
    cout << endl;}
int main() {
    int n;
    cout << "Enter an integer: ";
    cin >> n;
    cout << "Even digits: ";
    displayEven(n);
    return 0;}