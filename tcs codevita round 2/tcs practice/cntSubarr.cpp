#include<bits/stdc++.h>

using namespace std;

int cntSubarr(vector<int>&arr,int n,int k){

    unordered_map<long long,int>mp;

    mp[0]=1;

    long long sum=0;
    int ans=0;

    for(int i=0;i<n;i++){
        sum+=arr[i];

        int rem=sum-k;
        if(mp.find(rem)!=mp.end()){
            ans+= mp[rem];
        }
        mp[sum]++;
    }
    return ans;
}

int main(){
    int n;
    cin>>n;

    int k;
    cin>>k;

    vector<int>arr(n);

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    int cnt=cntSubarr(arr,n,k);

    cout<<cnt;
}

/*
Given an array of integers and a number k, find the total number of subarrays whose sum is equal to k."

 Input Format

First line: integer n (size of array)

Second line: integer k (target sum)

Third line: n space-separated integers

Output Format

Print the count of subarrays whose sum = k
 Example
Input:
5
5
1 2 3 2 1
Output:
2
Explanation:

Subarrays with sum = 5:

[2, 3]

[3, 2]
 Concept Used (IMPORTANT for interview)
 This uses:

Prefix Sum

HashMap (unordered_map)

Logic:

Keep track of cumulative sum (sum)

If (sum - k) is already seen → valid subarray exists

One-line Interview Explanation

 "We use prefix sum + hashmap to count how many previous sums satisfy (current_sum - k), giving subarrays with sum k in O(n) time."

 Complexity

Time: O(n)

Space: O(n)

If you want, I can also:
 Dry run this code step-by-step
Give tricky test cases (TCS-level)
Show brute vs optimized approach

Just tell me 
*/