#include<bits/stdc++.h>

using namespace std;

int main(){

    int n;
    cin>>n;

    vector<int>arr(n);

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    vector<int>nums(arr.begin(),arr.end());

    sort(nums.begin(),nums.end());

    unordered_map<int,int>mp;

    for(int i=0;i<n;i++){
        mp[nums[i]]=i+1;
    }

    for(int i=0;i<n;i++){
        cout<<mp[arr[i]]<<" ";
    }

    return 0;
}

/*
You are given an array of N integers.
Replace each element with its rank when the array is sorted in increasing order.

The smallest element gets rank 1

The second smallest gets rank 2

Continue this for all elements.

Print the rank of each element in the original order.

Example
Input
5
40 10 20 30 50
Step 1: Sort the array
10 20 30 40 50
Step 2: Assign ranks
10 → 1
20 → 2
30 → 3
40 → 4
50 → 5
Step 3: Replace original elements with ranks

Original:

40 10 20 30 50

Ranks:

4 1 2 3 5
Output
4 1 2 3 5

*/