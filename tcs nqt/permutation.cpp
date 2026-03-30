#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int permutation(int n, int r) {
        int ans = 1;

        for (int i = n; i >= n - r + 1; i--) {
            ans *= i;
        }

        return ans;
    }
};

int main() {
    Solution sol;

    int n = 6, r = 4;

    int result = sol.permutation(n, r);

    cout << result << endl;

    return 0;
}

// nPr=n!
//    ____ = n*(n-1)*(n-2)......*(n-r+1);
//    (n-r)!