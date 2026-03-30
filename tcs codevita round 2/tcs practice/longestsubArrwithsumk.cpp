#include<bits/stdc++.h>

using namespace std;

int longestSum(vector<int>&arr,int n,int k){

    unordered_map<long long,int>mp;

    long long sum=0;
    int maxlen=0;

    for(int i=0;i<n;i++){
        sum+=arr[i];

        if(sum==k){
            maxlen=max(maxlen,i+1);
        }

        int rem=sum-k;
        if(mp.find(rem)!=mp.end()){
            int len=i-mp[rem];
            maxlen=max(maxlen,len);
        }
        if(mp.find(sum)==mp.end()){
            mp[sum]=i;
        }
    }
    return maxlen;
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

    int len=longestSum(arr,n,k);

    cout<<len;
}

/*
int longestSum(vector<int>&arr,int n,int k){

    unordered_map<long long,int>mp;

    long long sum=0;
    int maxlen=0;

    for(int i=0;i<n;i++){
        sum+=arr[i];

        if(sum==k){
            maxlen=max(maxlen,i+1);
        }

        int rem=sum-k;
        if(mp.find(rem)!=mp.end()){
            int len=i-mp[rem];
            maxlen=max(maxlen,len);
        }
        mp[sum]=i;
    }
    return maxlen;
}

this code fail for above test case
2 0 0 0 3
its give len 1 but actual is 4 because of map rewrite the index
so slight change if previous sum is not write in map at that index then only write sum.
mp[sum]=i;
instesd
mp.find(sum)==mp.end(){
    mp[sum]=i;
}
*/

// imp note=this code work for both positive and negative test case but sliding window cant work for negative elements