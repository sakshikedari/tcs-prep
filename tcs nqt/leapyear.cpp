#include<iostream>
#include<vector>

using namespace std;

int main(){
    
    int n;
    cin>>n;

    // if(n%400==0){
    //     cout<<true;
    // }
    // if(n%100==0){
    //     cout<<false;
    // }
    // if(n%4==0){
    //     cout<<true;
    // }

    // cout<<false;/

    if(n%4==0 && ((n%100 !=0 || n%400==0))){
        cout<<true;
    }
    else{
        cout<<false;
    }

    return 0;
}