#include<iostream>
#include<vector>

using namespace std;

int main(){

    int n;
    cin>>n;

    vector<int>arr(n);

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    int sum=0;

    // for(int i=1;i<n;i++){
    //     if(n%i==0){
    //         sum=sum+i;
    //     }
    // }

    //optimal approach

    for(int i=1;i*i<=n;i++){
        if(n%i==0){
            if(i*i == n || i==1){
                sum+=i;
            }
            else{
                sum=sum+i+n/i;
            }
        }
    }

    if(sum==n){
        cout<<true;
    }
    else{
        cout<<false;
    }
}