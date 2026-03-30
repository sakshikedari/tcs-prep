#include<iostream>
#include<vector>
#include<numeric>
#include<algorithm>

using namespace std;

float Median(vector<int>&arr,int n){

    int sum=accumulate(arr.begin(),arr.end(),0);

    return (float)sum/n;
}

int Mean(vector<int>&arr,int n){

    sort(arr.begin(), arr.end());

    if(n % 2 == 0){
        return (arr[n/2 - 1] + arr[n/2]) / 2.0;
    }
    else{
        return arr[n/2];
    }
}

int main(){
    
    int ele;
    vector<int> arr;

    while(cin >> ele){
        arr.push_back(ele);
    }

    int n = arr.size();

    float mean = Mean(arr, n);
    float median = Median(arr, n);

    cout << mean << " " << median;
}