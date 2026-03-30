#include<iostream>
#include<string>

using namespace std;

int main(){

    int n = 28;  // Input number to convert to binary

    int binary[32] = {0};  // Array to store binary digits (max 32 bits for int)
    int i = 0;  // Index to fill binary array from the least significant bit

    // Convert decimal number to binary using division by 2
    while (n) {
        binary[i] = n % 2;  // Store the remainder (either 0 or 1)
        i++;                // Move to the next index
        n /= 2;             // Update number by dividing it by 2
    }

    for (int ind = i - 1; ind >= 0; ind--) {
        cout << binary[ind];  // Output binary digits
    }

    cout << endl;  // Print newline after binary number
    return 0;


}