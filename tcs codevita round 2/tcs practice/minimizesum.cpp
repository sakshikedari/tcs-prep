#include<bits/stdc++.h>

using namespace std;

int minimizeSum(vector<int>&arr,int k){
   // 20 7 5 4
    priority_queue<int> pq;

    for (int x : arr) {
        pq.push(x);
    }

    while (k--) {
        int x = pq.top();
        pq.pop();

        x = x / 2;  
        pq.push(x);
    }

    int sum = 0;
    while (!pq.empty()) {
        sum += pq.top();
        pq.pop();
    }

    return sum;
}

int main(){
    int n,k;

    cin>>n>>k;
    vector<int>arr(n);

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    int ans=minimizeSum(arr,k);

    cout<<ans;
}

/*
Q4: Minimize Sum After Operations
Problem Statement: Given an array and K operations, minimize array sum where each operation replaces arr[i] with floor(arr[i]/2). Maximize reduction using best K choices.

Input:
4 3
20 7 5 4

Output:
17
*/