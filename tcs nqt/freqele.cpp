#include<bits/stdc++.h>
using namespace std;

unordered_map<int,int>mp;

void findFreq(vector<int>arr,int n){

    for(int ele:arr){
        mp[ele]++;
    }
}

int main(){

    int n;
    cin>>n;

    vector<int>arr(n);

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    findFreq(arr,n);

    for(auto it:mp){
        cout << it.first << " " << it.second <<endl;
    }
    return 0;
}

//use accumulate to find the sum of element of an array 