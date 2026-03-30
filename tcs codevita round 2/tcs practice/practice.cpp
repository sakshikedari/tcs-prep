#include<bits/stdc++.h>

using namespace std;

int n;

int goodSubarr(vector<int>&arr,int k){

    unordered_map<int,int>mp;

    int sum=0;
    int cnt=0;

    mp[0]=1;

    for(int i=0;i<n;i++){

        sum+=arr[i];

        int mod=sum%k;

        if(mp.find(mod) != mp.end()){
            cnt+=mp[mod];
        }

        mp[mod]++;
    }

    return cnt;
}

int main(){

    cin>>n;

    int k;
    cin>>k;

    vector<int>arr(n);

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    return goodSubarr(arr,k);
}