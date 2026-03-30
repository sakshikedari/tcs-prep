#include<bits/stdc++.h>

using namespace std;

int solve(vector<int>&arr,int n){

    sort(arr.begin(),arr.end());

    int mini=INT_MAX;

    for(int i=1;i<n;i++){
        int diff=arr[i]-arr[i-1];
        if(diff<mini){
            mini=diff;
        }
    }

    return mini;
}

int main(){

    int n;
    cin>>n;

    vector<int>arr(n);

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    cout<<solve(arr,n);

    return 0;
}