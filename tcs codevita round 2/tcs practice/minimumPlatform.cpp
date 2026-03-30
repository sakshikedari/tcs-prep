#include<bits/stdc++.h>

using namespace std;

int minPlatform(vector<int>&arr,vector<int>&dep,int n){

    sort(arr.begin(),arr.end());
    sort(dep.begin(),dep.end());

    int i=0,j=0;

    int curr=0,maxPlt=-1;

    while(i<n && j<n){

        if(arr[i]<dep[j]){
            curr++;
            maxPlt=max(maxPlt,curr);
            i++;
        }
        else{
            curr--;
            j++;
        }
    }

    return maxPlt;
}

int main(){

    int n;
    cin>>n;

    vector<int>arr(n),dep(n);

    for(int i=0;i<n;i++){
        int arrival, stoppage;
        cin >> arrival >> stoppage;

        arr[i] = arrival;
        dep[i] = arrival + stoppage;
    }

    int ans=minPlatform(arr,dep,n);

    cout<<ans;

    return 0;
}


/*
Q5: Railway Station - Minimum Platforms
Problem Statement: Given train arrival and stoppage times, find minimum platforms needed. If Train A departs at time X and Train B arrives at X, they can't use same platform.

Input:
3
10 12
5 15
13 18


Output:
2

//sorted array
arr[n]={5,10,13};
dep[n]={12,15,18};

if(arr[i]<dep[j]) curr++
max(curr,maxi);
i++;

else curr--
j++;

(5<12) curr=1; j++; j=1,i=0; max=1
(5 < 15) curr=-2 j++; j=2,i=0;
(5<10) curr=-1 j++; j=3 ,i=0;


*/