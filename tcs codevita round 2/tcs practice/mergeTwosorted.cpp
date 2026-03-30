#include<bits/stdc++.h>

using namespace std;


vector<int>mergeTwoSorted(vector<int>&arr1,vector<int>&arr2){

    int i = 0, j = 0;
    int n1 = arr1.size();
    int n2 = arr2.size();

    vector<int> ans;
    ans.reserve(n1 + n2);

    while(i < n1 && j < n2) {
        if(arr1[i] <= arr2[j]) {
            ans.push_back(arr1[i]);
            i++;
        } else {
            ans.push_back(arr2[j]);
            j++;
        }
    }

    while(i < n1) {
        ans.push_back(arr1[i]);
        i++;
    }

    while(j < n2) {
        ans.push_back(arr2[j]);
        j++;
    }

    return ans;
}

int main(){
    
    int n1;
    cin >> n1;
    vector<int> arr1(n1);
    for(int i = 0; i < n1; i++) {
        cin >> arr1[i];
    }

    int n2;
    cin >> n2;
    vector<int> arr2(n2);
    for(int i = 0; i < n2; i++) {
        cin >> arr2[i];
    }

    vector<int> res = mergeTwoSorted(arr1,arr2);

    for(int x : res) {
        cout << x << " ";
    }
}

