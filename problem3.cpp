#include <iostream>
using namespace std;
void fun(float r) {
    cout << "Circumference = " <<2 * 3.14 * r << endl;
    cout << "Area = " <<2 * 3.14 * r<< endl;}
int main() {
    double r;
    cout << "Enter radius: ";
    cin >> r;
    fun(r);
    return 0;}