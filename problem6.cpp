#include <iostream>
using namespace std;
int Factorial(int n = 1) {
    int fact = 1;
    for (int i = 1; i <= n; i++) {
        fact *= i;}
    return fact;}
int main() {
    int n;
    cout << "Enter a number (or 0 to skip): ";
    cin >> n;
    if (n == 0)
        cout << "Factorial = " << Factorial() << endl;
    else
        cout << "Factorial = " << Factorial(n) << endl;
    return 0;}