#include <iostream>
using namespace std;
int maximum(int a, int b, int c) {
    int maxVal = a;
    if (b > maxVal) maxVal = b;
    if (c > maxVal) maxVal = c;
    return maxVal;}
int minimum(int a, int b, int c) {
    int minVal = a;
    if (b < minVal) minVal = b;
    if (c < minVal) minVal = c;
    return minVal;}
int main() {
    int x, y, z;
    cout << "Enter three numbers: ";
    cin >> x >> y >> z;
    cout << "Maximum = " << maximum(x, y, z) << endl;
    cout << "Minimum = " << minimum(x, y, z) << endl;
    return 0;}