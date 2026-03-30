#include<iostream>
#include<vector>

using namespace std;

// int fibbonachi(int n){
    
//     if(n<=1){
//         return n;
//     }

//     return fibbonachi(n-1)+fibbonachi(n-2);
// }

int main(){

    int n;
    cin>>n;

    if(n==0){
        cout<<0;
    }
    if(n==1){
        cout<<n;
    }
    else{
        int secondlast=0;
        int last = 1;

        for(int i=2;i<=n;i++){
            int curr=last+secondlast;
            secondlast=last;
            last=curr;
            cout<<curr;
        }
    }
}