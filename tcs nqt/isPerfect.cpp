#include <bits/stdc++.h>
using namespace std;

// Function to check if a number is a perfect number
bool isPerfect(int n) {
    // Variable to store the sum of divisors
    int sum = 0;

    // Loop to find all divisors of the number and calculate their sum
    for (int i = 1; i <= n - 1; i++) {
        // If i is a divisor of n
        if (n % i == 0)
            sum = sum + i;  // Add i to the sum of divisors
    }

    // If the sum of divisors is equal to n, it is a perfect number
    if (sum == n)
        return true;
    else
        return false;  // Otherwise, it's not a perfect number
}

int main() {
    // Check for different numbers if they are perfect numbers
    bool ex1 = isPerfect(6);   // Check if 6 is a perfect number
    bool ex2 = isPerfect(15);  // Check if 15 is a perfect number
    bool ex3 = isPerfect(28);  // Check if 28 is a perfect number

    // Output the result for each example
    if (ex1 == true) {
        cout << "6 is a perfect number" << endl;
    } else {
        cout << "6 is not a perfect number" << endl;
    }

    if (ex2 == true) {
        cout << "15 is a perfect number" << endl;
    } else {
        cout << "15 is not a perfect number" << endl;
    }

    if (ex3 == true) {
        cout << "28 is a perfect number" << endl;
    } else {
        cout << "28 is not a perfect number" << endl;
    }

    return 0;
}
