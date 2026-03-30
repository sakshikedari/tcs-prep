#include<bits/stdc++.h>

using namespace std;

int n;

vector<string>ans;

void solve(string &curr,vector<int>&arr){

    if(curr.size()==n){
        ans.push_back(curr);
        return;
    }

    for(int i=0;i<4;i++){

        if (arr[i] > 0) {                
            curr.push_back('A' + i);
            arr[i]--;

            solve(curr, arr);

            curr.pop_back();
            arr[i]++;                   
        }
    }
}

int main(){


    vector<int>arr(4);
    cin>>n;

    cin>>arr[0]>>arr[1]>>arr[2]>>arr[3];

    string curr="";
    solve(curr,arr);

    for(string temp:ans){
        cout<<temp<<"\n";
    }
}