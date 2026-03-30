#include<bits/stdc++.h>
using namespace std;

int secondSmallest(vector<int>&arr,int n){

    int minele=INT_MAX;
    int sminele=INT_MAX;

    for(int i=0;i<n;i++){
        if(arr[i]<minele){
            sminele=minele;
            minele=arr[i];
        }
        else if(arr[i]<sminele && arr[i]!=minele){
            sminele=arr[i];
        }
    }

    return sminele;
}

int secondLargest(vector<int>&arr,int n){

    int maxele=INT_MIN;
    int smaxele=INT_MIN;

    for(int i=0;i<n;i++){
        if(arr[i]>maxele){
            smaxele=maxele;
            maxele=arr[i];
        }
        else if(arr[i]>smaxele && arr[i]!=maxele){
            smaxele=arr[i];
        }
    }

    return smaxele;
}

int findLargest(vector<int>&arr,int n){

    int maxele=INT_MIN;

    for(int i=0;i<n;i++){
        if(arr[i]>maxele){
            maxele=arr[i];
        }
    }
    return maxele;
}
int findSmallest(vector<int>&arr,int n){

    int minele=INT_MAX;

    for(int i=0;i<n;i++){
        if(arr[i]<minele){
            minele=arr[i];
        }
    }
    return minele;
}
int main(){

    int n;
    cin>>n;

    vector<int>arr(n);

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    cout<<findSmallest(arr,n)<<endl;
    cout<<findLargest(arr,n)<<endl;
    cout<<secondSmallest(arr,n)<<endl;
    cout<<secondLargest(arr,n)<<endl;

    return 0;
}