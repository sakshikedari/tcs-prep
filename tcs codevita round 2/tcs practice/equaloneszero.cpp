#include<bits/stdc++.h>

using namespace std;

int n;

int solve(string &str){

    //11000101

    int n = str.size();
    int maxlen = 0;
    unordered_map<int,int>mp;

    int prefix=0;

    mp[0]=-1;

    for (int i = 0; i < n; i++) {
        
        if(str[i]=='0') prefix--;
        else prefix++;

        if(mp.count(prefix)){
            maxlen=max(maxlen,i-mp[prefix]);
        }
        else{
            mp[prefix]=i;
        }
    }

    return maxlen;
}

int main(){

    string str;
    cin>>str;

    n=str.size();

    int ans = solve(str);

    cout<<ans;

    return 0;
}