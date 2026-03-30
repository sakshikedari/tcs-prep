#include<bits/stdc++.h>

using namespace std;

vector<int> subArr(vector<int>& arr, int n, int s) {

    int l = 0;
    int sum = 0;

    for(int r = 0; r < n; r++) {
        sum += arr[r];

        while(sum > s) {
            sum -= arr[l];
            l++;
        }

        if(sum == s) {
            return {l, r};
        }
    }
    return {};
}

int main(){
    int n;
    cin>>n;

    int s;
    cin>>s;

    vector<int>arr(n);

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    vector<int>ans=subArr(arr,n,s);

    if(!ans.empty()){
        cout<<ans[0]+1<<" "<<ans[1]+1;
    }
    else{
        cout<<-1;
    }
    return 0;
}