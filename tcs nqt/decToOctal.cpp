#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    // Function to convert a decimal integer to its octal representation
    string decimalToOctal(int decimal) {
        // Handle the edge case where the input is 0
        if (decimal == 0) {
            return "0";
        }

        string octal = "";
        int n = decimal;

        // Repeatedly divide the number by 8 and store the remainder
        while (n > 0) {
            // Get the remainder when divided by 8
            int remainder = n % 8;
            // Prepend the remainder to the octal string
            octal = to_string(remainder) + octal;
            // Update the number with the integer quotient
            n = n / 8;
        }

        return octal;
    }
};

// Driver code to test the solution
int main() {
    Solution sol;
    int decimalNumber = 17;
    string result = sol.decimalToOctal(decimalNumber);
    cout << "Decimal: " << decimalNumber << ", Octal: " << result << endl;

    decimalNumber = 45;
    result = sol.decimalToOctal(decimalNumber);
    cout << "Decimal: " << decimalNumber << ", Octal: " << result << endl;

    return 0;
}