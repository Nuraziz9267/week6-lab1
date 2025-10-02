#include <iostream>
using namespace std;
int cubeOfDigits(int number) {
    int sum = 0;
    int temp = number;
    while (temp > 0) {
        int digit = temp % 10;
        sum += digit * digit * digit;
        temp /= 10;}
    return sum;}
void isArmstrong(int sum, int number) {
    if (sum == number) {
        cout << number << " is an Armstrong number." << endl;
    } else {
        cout << number << " is NOT an Armstrong number." << endl;}}
int main() {
    int n;
    cout << "Enter an integer: ";
    cin >> n;
    int sum = cubeOfDigits(n);
    isArmstrong(sum, n);
    return 0;}