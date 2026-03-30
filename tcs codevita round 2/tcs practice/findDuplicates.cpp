#include<bits/stdc++.h>

using namespace std;

vector<int>findDuplicates(vector<int>&arr,int n){

    vector<int>dup;

    for(int i=0;i<n;i++){
        int idx=arr[i]-1;

        if(arr[idx]<0){
            dup.push_back(abs(arr[i]));
        }
        else{
            arr[idx]= - arr[idx];
        }
    }
    return dup;
}

int main(){

    vector<int>arr;
    int ele;

    while(cin>>ele){
        arr.push_back(ele);
    }

    int n=arr.size();
    vector<int>ans=findDuplicates(arr,n);

    for(int i=0;i<n;i++){
        cout<<ans[i]<<" ";
    }
}