#include<bits/stdc++.h>
using namespace std;

int main(){

    int n;
    cin>>n;

    int sum=0;

    int num=n;

    while(num>0){
        int digit=num%10;
        sum=sum+digit;
        num/=10;
    }

    if(n%sum==0){
        cout<<true;
    }
    else{
        cout<<false;
    }

    return 0;
}

//use accumulate to find the sum of element of an array 