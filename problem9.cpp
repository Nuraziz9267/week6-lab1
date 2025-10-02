#include <iostream>
using namespace std;
int sum(int a, int b) {
    return a + b;}
int subtract(int a, int b) {
    return a - b;}
int product(int a, int b) {
    return a * b;}
double division(int a, int b) {
    if (b == 0) {
        cout << "Error! Division by zero." << endl;
        return 0;}
    return (double)a / b;}
int main() {
    int x, y;
    cout << "Enter two numbers: ";
    cin >> x >> y;
    cout << "Sum: " << sum(x, y) << endl;
    cout << "Subtract: " << subtract(x, y) << endl;
    cout << "Product: " << product(x, y) << endl;
    cout << "Division: " << division(x, y) << endl;
    return 0;}