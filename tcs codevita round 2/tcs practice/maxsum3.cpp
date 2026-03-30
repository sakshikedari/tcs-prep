#include<bits/stdc++.h>

using namespace std;

int n;

int solve(int idx,vector<int>&arr){

    if(idx==n){
        return 0;
    }

    int take1=arr[idx]+solve(idx+1,arr);

    int take2=arr[idx]+solve(idx+1,arr);

    int take3=arr[idx]+solve(idx+1,arr);

    int skip=solve(idx+1,arr);

    return max({take1,take2,take3,skip});

}

int main(){

    cin>>n;

    vector<int>arr(n);

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    solve(0,arr);
}