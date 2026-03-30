// Problem Statement: Given numerator and denominator of two fractional numbers, return the sum of two fractional numbers.
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int gcd(int a, int b) {
        // Base case
        if (b == 0)
            return a;
        // Recursive call
        return gcd(b, a % b);
    }

    // Function to add two fractions
    void addFractions(int num1, int den1, int num2, int den2) {
        // Find LCM of both denominators
        int lcm = (den1 * den2) / gcd(den1, den2);

        // Convert both numerators to same denominator
        int newNum1 = num1 * (lcm / den1);
        int newNum2 = num2 * (lcm / den2);

        // Add the numerators
        int resultNum = newNum1 + newNum2;
        int resultDen = lcm;

        // Simplify the result by dividing by gcd
        int common = gcd(resultNum, resultDen);
        resultNum /= common;
        resultDen /= common;

        // Print the simplified result
        cout << resultNum << "/" << resultDen << endl;
    }
};

int main() {
    Solution sol;
    sol.addFractions(1, 3, 1, 6); 
    return 0;
}

// 5/2 + 1/2 = 6/2 = 3

/*
The GCD does not change if we replace the larger number with the remainder.

Example:

gcd(8,6)
= gcd(6,2)
= gcd(2,0)
= 2
*/