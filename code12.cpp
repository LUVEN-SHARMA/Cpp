#include<iostream>
using namespace std;
// Function to calculate the sum of first n natural numbers using recursion
int sumOfNaturalNumbers(int n) {
    if (n == 1)          // Base case
        return 1; 
    else                 // Recursive case
        return n + sumOfNaturalNumbers(n - 1);
}
int main(){
    int n;
    cout << "Enter a number: ";
    cin >> n;
    cout << "Sum of first " << n << " natural numbers is " << sumOfNaturalNumbers(n);
    return 0;
}