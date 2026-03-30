#include<bits/stdc++.h>

using namespace std;

int n;
vector<vector<int>> dp;

int solve(int i, vector<int>& coins, int amount) {
    if(amount == 0) return 0;
    if(amount < 0 || i >= n) return 1e9;

    if(dp[i][amount] != -1) return dp[i][amount];

    int take = 1 + solve(i, coins, amount - coins[i]);
    int skip = solve(i+1, coins, amount);

    return dp[i][amount] = min(take, skip);
}
int main(){

    cin >> n;
    vector<int> coins(n);
    for(int i = 0; i < n; i++) cin >> coins[i];

    int amount;
    cin >> amount;

    dp.assign(n, vector<int>(amount + 1, -1));

    int ans = solve(0, coins, amount);

    if(ans >= 1e9) cout << -1;
    else cout << ans;

    return 0;
}

/*
Given n types of coins and a target amount, find the minimum number of coins required to make that amount. You can use each coin unlimited times. If it is not possible, return -1."
n = 3
coins = [1, 2, 5]
amount = 11

op=3;

*/