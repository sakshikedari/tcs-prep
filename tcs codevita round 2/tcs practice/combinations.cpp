#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> ans;

void combination(int start, vector<int>& arr, int n, int k, vector<int>& temp) {

    if(k == 0) {
        ans.push_back(temp);
        return;
    }

    for(int i = start; i < n; i++) {
        temp.push_back(arr[i]);
        combination(i + 1, arr, n, k - 1, temp);
        temp.pop_back(); 
    }
}

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int k;
    cin >> k;

    vector<int> temp;
    combination(0, arr, n, k, temp);

    for(auto &res : ans) {
        for(int x : res) cout << x << " ";
        cout << "\n";
    }
}

/*
Given an array of n elements and an integer k, generate all possible combinations of size k from the array."

Each element can be used only once

Order does NOT matter

Input Format

First line: integer n

Second line: n integers (array elements)

Third line: integer k

Output Format

Print all combinations of size k

Example 1
Input:
n = 4
arr = [1, 2, 3, 4]
k = 2
Output:
1 2
1 3
1 4
2 3
2 4
3 4
Example 2
Input:
n = 3
arr = [5, 6, 7]
k = 2

*/