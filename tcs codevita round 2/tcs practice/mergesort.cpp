#include<iostream>
#include<vector>
using namespace std;

void merge(int low, int mid, int high, vector<int>& arr){

    int left = low;
    int right = mid + 1;  // FIXED

    vector<int> temp;

    while(left <= mid && right <= high){
        if(arr[left] <= arr[right]){
            temp.push_back(arr[left++]);
        }
        else{
            temp.push_back(arr[right++]);
        }
    }

    while(left <= mid){
        temp.push_back(arr[left++]);
    }

    while(right <= high){
        temp.push_back(arr[right++]);
    }

    for(int i = low; i <= high; i++){
        arr[i] = temp[i - low];
    }
}

void mergesort(int low, int high, vector<int>& arr){

    if(low >= high) return;

    int mid = low + (high - low) / 2;

    mergesort(low, mid, arr);
    mergesort(mid + 1, high, arr);

    merge(low, mid, high, arr);
}

int main(){

    int n;
    cin >> n;

    vector<int> arr(n);

    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }

    mergesort(0, n - 1, arr);

    // print sorted array
    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }

    return 0;
}