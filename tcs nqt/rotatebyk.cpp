#include<bits/stdc++.h>

using namespace std;

void rightRotation(vector<int>&arr,int n,int k){

    reverse(arr.begin(),arr.end());
    reverse(arr.begin(),arr.begin()+k);
    reverse(arr.begin()+k,arr.end());
}

void leftRotation(vector<int>&arr,int n,int k){
    reverse(arr.begin(),arr.end());
    reverse(arr.begin(),arr.begin()+(n-k));
    reverse(arr.begin()+(n-k),arr.end());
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

    leftRotation(arr,n,k);

    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}

/*
Input : N = 5, array[] = {1, 2, 3, 4, 5}, K = 2
Output (Left Rotation) : {3, 4, 5, 1, 2}
Explanation : After rotating left by 2, the first two elements move to the end.

Input : N = 5, array[] = {1, 2, 3, 4, 5}, K = 2
Output (Right Rotation) : {4, 5, 1, 2, 3}
Explanation : After rotating right by 2, the last two elements move to the start.

*/
