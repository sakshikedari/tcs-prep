#include <bits/stdc++.h>
using namespace std;

int minGifts(vector<int> &rank) {
    int n = rank.size();
    vector<int> gifts(n, 1);  

    for (int i = 1; i < n; i++) {
        if (rank[i] > rank[i - 1]) {
            gifts[i] = gifts[i - 1] + 1;
        }
    }

    for (int i = n - 2; i >= 0; i--) {
        if (rank[i] > rank[i + 1]) {
            gifts[i] = max(gifts[i], gifts[i + 1] + 1);
        }
    }

    int sum = 0;
    for (int g : gifts) sum += g;

    return sum;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> rank(n);
        for (int i = 0; i < n; i++) cin >> rank[i];

        cout << minGifts(rank) << "\n";
    }
}

/*
Q2: Minimum Gifts Distribution
Problem Statement: A company wants to distribute gifts to employees based on their ranks. Rules: 1. Each employee must receive at least one gift. 2. Employees with higher rank than neighbors must get more gifts than those neighbors. Find minimum gifts required.

Input:
2
5
1 2 1 5 2
2
1 2

Output:
7
3
*/