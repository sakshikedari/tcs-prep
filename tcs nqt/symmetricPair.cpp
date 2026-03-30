#include<bits/stdc++.h>

using namespace std;

int main(){

    int n;
    cin>>n;

    vector<pair<int,int>>ans(n);

    for(int i=0;i<n;i++){
        cin>>ans[i].first>>ans[i].second;
    }

    unordered_map<int,int>mp;

    for(int i=0;i<n;i++){
        int a=ans[i].first;
        int b=ans[i].second;

        if(mp.find(b) != mp.end() && mp[b] == a){
            cout<<"("<<b<<","<<a<<") is symmetric with ("<<a<<","<<b<<")\n";
        }
        else{
            mp[a] = b;
        }
    }
    return 0;
}