#include<bits/stdc++.h>

using namespace std;

/*
int subSetSum(int idx,int l1,int l2,vector<int>& rods){

        if(idx>=n){
            if(l1==l2){
                return l1;
            }
            return 0;
        }

        int skip=subSetSum(idx+1,l1,l2,rods);

        int take_l1=subSetSum(idx+1,l1+rods[idx],l2,rods);

        int take_l2=subSetSum(idx+1,l1,l2+rods[idx],rods);

        return max({skip,take_l1,take_l2});
}
*/

    int n;
    int dp[21][10001];
    static const int OFFSET = 5000;

    int subSetSum(int idx,int diff,vector<int>& rods){

        if(idx>=n){
            if(diff==0){
                return 0;
            }
            return INT_MIN;
        }

        if(dp[idx][diff+OFFSET]!=-1){
            return dp[idx][diff + OFFSET];
        }

        int skip=subSetSum(idx+1,diff,rods);

        int take_l1=rods[idx]+subSetSum(idx+1,diff+rods[idx],rods);

        int take_l2=rods[idx]+subSetSum(idx+1,diff-rods[idx],rods);

        return dp[idx][diff + OFFSET] =
               max({skip, take_l1, take_l2});
    }

    int tallestBillboard(vector<int>& rods) {
        n=rods.size();

        memset(dp,-1,sizeof(dp));
        return max(0, subSetSum(0, 0, rods));
    }

int main(){

    vector<int> arr;
    int pole;

    while (cin >> pole) {
        arr.push_back(pole);
    }

    cout << tallestBillboard(arr)/2 << endl;
    return 0;
}

/*
You are given an array of integers.
Each integer represents the length of a wooden piece (rod).

Your task is to build a fence that has two poles of exactly equal height.

To build a pole:

You can join multiple rods together

Each rod can be used at most once

You may ignore some rods

The two poles must be built from disjoint sets of rods

Goal:
Find the maximum possible height of the fence (i.e., height of each pole).

If it’s not possible to build two poles of equal height → answer is 0.

Key Points (Very Important)

Two subsets

You divide the array into two disjoint subsets

One subset → pole 1

Other subset → pole 2

Equal sum

Sum of subset 1 = sum of subset 2

Maximize the sum

Among all possible equal-sum divisions, pick the maximum sum

Not all elements must be used

You are allowed to ignore elements
*/