#include <bits/stdc++.h>
using namespace std;

// Class to hold solution logic
class Solution {
public:
    // Function to remove all whitespaces from a string
    string removeWhitespaces(string str) {
        // Create a new string to store the result
        string result = "";

        // Loop through each character of the input string
        for (char c : str) {
            // If the character is not a space, tab, or newline
            if (c != ' ' && c != '\t' && c != '\n') {
                // Append it to the result string
                result += c;
            }
        }
        return result;
    }
};

// Main driver code
int main() {
    string input = "  Hello   World! This is   C++  ";
    Solution sol;

    // Call the function to remove whitespaces
    string output = sol.removeWhitespaces(input);

    // Print the final string without whitespaces
    cout << output;
}
