#include <bits/stdc++.h>
using namespace std;

int cnt = 0;

void solve(string &str, vector<int> &freq, int k) {

    if ((int)str.size() == k) {
        if (str[0] != '0')
            cnt++;
        return;
    }

    for (int d = 0; d < 4; d++) {

        if (freq[d] == 0) continue;

        if (str.empty() && d == 0) continue;

        freq[d]--;
        str.push_back('0' + d);

        solve(str, freq, k);

        str.pop_back();
        freq[d]++;
    }
}

int main() {

    int k;
    cin >> k;

    vector<int> freq(4);
    for (int i = 0; i < 4; i++)
        cin >> freq[i];

    string str = "";
    solve(str, freq, k);

    cout << cnt;
    return 0;
}
