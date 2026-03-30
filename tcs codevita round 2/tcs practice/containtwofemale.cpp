#include<bits/stdc++.h>

using namespace std;

vector<string>ans;

void solve(string temp,string &str, int k,vector<bool>&used,int femaleCnt){

    if((int)temp.size()==k){
        if(femaleCnt<=2){
            ans.push_back(temp);
        }
        return;
    }

    for(size_t i=0;i<str.size();i++){

        if (used[i]) continue;

        if (str[i] == 'F' && femaleCnt == 2) continue;
        temp.push_back(str[i]);

        used[i]=true;

        solve(temp,str,k,used,femaleCnt+(str[i]=='F'));

        used[i]=false;

        temp.pop_back();
    }
}

int main(){

    string str;

    cin>>str;

    int k;
    cin>>k;

    string temp="";

    vector<bool>used(26,false);

    solve(temp,str,k,used,0);

    sort(ans.begin(),ans.end());

    for(string temp:ans){
        cout<<temp<<"\n";
    }

}