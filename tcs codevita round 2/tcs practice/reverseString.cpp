#include<bits/stdc++.h>

using namespace std;

string solve(string &s,int n){

    int i=0;
    int l=0,r=0;

    reverse(s.begin(),s.end());

    while(i<n){

        while(i<n && s[i]!= ' '){
            s[r++]=s[i++];
        }

        if(l<r){
            reverse(s.begin()+l,s.begin()+r);
            s[r]=' ';
            r++;
            l=r;
        }
        i++;
    }

    return s.substr(0,r-1);
}

int main(){

    string str;
    getline(cin,str);
    int n=str.size();

    // string token="";
    // string result="";

    // stringstream ss(str);

    // while(ss >> token){
    //     result=token+" " +result;
    // }

    cout<<solve(str,n);

    return 0;
}