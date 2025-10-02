#include <iostream>
using namespace std;
void fun(double r) {
    double circumference = 2 * 3.14 * r;
    double area = 3.14* r * r;
    cout << "Circumference = " << circumference << endl;
    cout << "Area = " << area << endl;}
void fun(double a, double b) {
    double perimeter = 2 * (a + b);
    double area = a * b;
    cout << "Perimeter = " << perimeter << endl;
    cout << "Area = " << area << endl;}
int main() {
    double r, a, b;
    cout << "Enter radius: ";
    cin >> r;
    fun(r);
    cout << "Enter sides a and b: ";
    cin >> a >> b;
    fun(a, b);
    return 0;}