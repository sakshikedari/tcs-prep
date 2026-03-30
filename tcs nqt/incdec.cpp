#include<bits/stdc++.h>
using namespace std;

void SortArr(vector<int>&arr,int n){

    sort(arr.begin(),arr.end());

    int mid=n/2;

    reverse(arr.begin()+mid,arr.end());
    
}

int main(){

    int n;
    cin>>n;

    vector<int>arr(n);

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    SortArr(arr,n);

    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}

//use accumulate to find the sum of element of an array 