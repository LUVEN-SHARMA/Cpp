#include<iostream>
using namespace std;
// Function to calculate the sum of the digits of a number using recursion
int sumOfDigits(int n) {
    if (n == 0)          // Base case
        return 0;
    else                 // Recursive case
        return (n % 10) + sumOfDigits(n / 10);
}
int main(){
    int n;
    cout << "Enter a number: ";
    cin >> n;
    cout << "Sum of digits of " << n << " is " << sumOfDigits  (n);;
    return 0;
}