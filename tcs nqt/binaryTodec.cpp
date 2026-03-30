#include<iostream>
#include<string>

using namespace std;

int main(){

    string s;
    cin>>s;

    //1011
    int n=s.size();

    int ans=0;
    int base=1;
    
    for(int i=n-1;i>=0;i--){
        if(s[i]=='1'){
            ans+=base;
        }
        base*=2;
    }
    cout<<ans;
}

//another approach --> stoi(s,0,2);