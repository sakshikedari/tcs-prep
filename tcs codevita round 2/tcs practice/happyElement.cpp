#include<bits/stdc++.h>

using namespace std;

int main(){

    int n,k;

    cin>>n>>k;

    vector<int>arr(n);

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    sort(arr.begin(),arr.end());

    int cntHappy=0;

    for (int i = 0; i < n; i++) {
        bool happy = false;

        if (i > 0 && abs(arr[i] - arr[i - 1]) <= k)
            happy = true;

        if (i < n - 1 && abs(arr[i + 1] - arr[i]) <= k)
            happy = true;

        if (happy) cntHappy++;
    }
    cout<<cntHappy;
    return 0;
}