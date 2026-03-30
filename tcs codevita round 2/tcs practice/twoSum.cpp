#include<bits/stdc++.h>

using namespace std;
/*
vector<int>twoSum(vector<int>&arr,int n,int k){

    unordered_map<int,int>mp;

    for(int i=0;i<n;i++){
        int moreneed=k-arr[i];

        if(mp.find(moreneed)!=mp.end()){
            return {mp[moreneed],i};
        }

        mp[arr[i]]=i;
    }
    return {};
}
*/

vector<int>twoSum(vector<int>&arr,int n,int k){

    vector<pair<int,int>>v;

    for(int i=0;i<n;i++){
        v.push_back({arr[i],i});
    }

    sort(v.begin(),v.end());

    int l=0,r=n-1;

    while(l<r){
        int sum=v[l].first+v[r].first;

        if(sum==k){
            return {v[l].second,v[r].second};
        }
        else if(sum>k){
            r--;
        }
        else{
            l++;
        }
    }
    return {};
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

    vector<int>ans=twoSum(arr,n,k);

    if(!ans.empty()){
        cout<<ans[0]<<" "<<ans[1];
    }
    else{
        return -1;
    }
}