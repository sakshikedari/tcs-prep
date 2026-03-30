#include<iostream>
#include<unordered_set>
#include<vector>
#include<utility>//pair

using namespace std;

int main(){

    int n;
    cin>>n;

    vector<int>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    unordered_set<int>st;
    for(int i=0;i<n;i++){
        st.insert(arr[i]);
    }

    cout<<st.size();
}