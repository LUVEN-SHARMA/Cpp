#include <iostream>
using namespace std;

// Function to return the nth Fibonacci number using recursion
int fibonacci(int n) {
    if (n == 0)        // Base case 1
        return 0;
    else if (n == 1)   // Base case 2
        return 1;
    else               // Recursive case
        return fibonacci(n - 1) + fibonacci(n - 2);
}

int main() {
    int n;
    cout << "Enter the number of terms: ";
    cin >> n;

    cout << "Fibonacci Series: ";
    for (int i = 0; i < n; i++) {
        cout << fibonacci(i) << " ";
    }
    return 0;
}
