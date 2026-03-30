#include<bits/stdc++.h>

using namespace std;

int solve(vector<int>&arr,int n,int k){

    sort(arr.begin(),arr.end());
    int i=0,j=1;
    int cnt=0;

    while(j<n){

        if(i==j){
            j++;
            continue;
        }

        int diff=arr[j]-arr[i];
        if(diff==k){
        int x=arr[i];
        int y=arr[j];
        while(j<n && x==arr[i]) i++;
        while(i<n && y==arr[j]) j++;
        }
        else if(diff<k){
            j++;
        }
        else{
            i++;
        }
    }
    return cnt;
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

    cout<<solve(arr,n,k);

    return 0;
}