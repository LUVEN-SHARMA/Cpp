#include <iostream>
using namespace std;

// Function to find GCD using recursion
int gcd(int a, int b) {
    if (b == 0)              // Base case
        return a;
    else                     // Recursive case
        return gcd(b, a % b);
}

int main() {
    int num1, num2;
    cout << "Enter two numbers: ";
    cin >> num1 >> num2;

    cout << "GCD of " << num1 << " and " << num2 << " is " << gcd(num1, num2);
    return 0;
}