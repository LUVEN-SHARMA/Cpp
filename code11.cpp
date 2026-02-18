#include<iostream>
using namespace std;
// Function to calculate factorial using recursion
int factorial(int n) {
    if (n <= 1)          // Base case
        return 1; 
    else                 // Recursive case
        return n * factorial(n - 1);
}
int main(){
    int n;
    cout << "Enter a number: ";
    cin >> n;
    cout << "Factorial of " << n << " is " << factorial(n);
    return 0;
}