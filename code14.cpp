#include<iostream>
using namespace std;
// Function to calculate a raised to the power b using recursion
int power(int a, int b) {
    if (b == 0)          // Base case
        return 1;
    else                 // Recursive case
        return a * power(a, b - 1);
}
int main(){
    int a, b;
    cout << "Enter base and exponent: ";
    cin >> a >> b;
    cout << a << " raised to the power " << b << " is " << power(a, b);
    return 0;
}