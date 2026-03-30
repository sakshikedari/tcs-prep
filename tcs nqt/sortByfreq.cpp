#include<bits/stdc++.h>

using namespace std;

int main(){

    int n;
    cin>>n;

    vector<int>nums(n);

    for(int i=0;i<n;i++){
        cin>>nums[i];
    }

    unordered_map<int,int>freq;

    for(int num:nums){
        freq[num]++;
    }

    auto comp=[&](int a,int b){
        if(freq[a]==freq[b]){
            return a<b;
        }

        return freq[a]>freq[b];
    };

    sort(nums.begin(),nums.end(),comp);

    for(int x:nums){
        cout<<x<<" ";
    }
}