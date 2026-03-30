#include <bits/stdc++.h>
using namespace std;

void inputWithSize() {
    int n;
    cin >> n;
    vector<int> arr(n);
    
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "Array (size given): ";
    for (int num : arr) {
        cout << num << " ";
    }
    cout << endl;
}

void inputAsString() {
    string line;
    getline(cin, line);

    vector<int> arr;
    stringstream ss(line);
    int num;

    while (ss >> num) {
        arr.push_back(num);
    }

    cout << "Array (from string using stringstream): ";
    for (int val : arr) {
        cout << val << " ";
    }
    cout << endl;
}

void inputWithoutSize() {
    vector<int> arr;
    int num;

    while (cin >> num) {
        arr.push_back(num);
    }

    cout << "Array (size unknown): ";
    for (int val : arr) {
        cout << val << " ";
    }
    cout << endl;
}

void mostUsedInputFormat() {
    string line;
    getline(cin, line);

    vector<int> arr;
    string numStr = ""; 

    for (char ch : line) {
        if (isdigit(ch)) {
            numStr += ch;
        } else if (!numStr.empty()) {
            arr.push_back(stoi(numStr));
            numStr = "";
        }
    }

    if (!numStr.empty()) {
        arr.push_back(stoi(numStr));
    }

    cout << "Array (extracted numbers): ";
    for (int val : arr) {
        cout << val << " ";
    }
    cout << endl;
}


int main() {
    cout << "Enter size and then numbers:" << endl;
    inputWithSize();

    cout << "Enter numbers in a single line:" << endl;
    inputAsString();

    cout << "Enter numbers (end with EOF or invalid input):" << endl;
    inputWithoutSize();

    cout << "Enter a string containing digits and characters:" << endl;
    mostUsedInputFormat();

    return 0;
}