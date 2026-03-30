#include<iostream>
#include<vector>
#include<algorithm>
#include<numeric>

using namespace std;

int main(){

    int n;
    cin>>n;

    vector<int> arr(n);
    for(int i=0;i<n;i++)
        cin>>arr[i];

    int ttlsum = accumulate(arr.begin(), arr.end(), 0);

    int sum = 0;

    for(int i=0;i<n;i++){

        int left = sum;
        int right = ttlsum - sum - arr[i];

        if(left == right){
            cout << i;
            return 0;
        }

        sum += arr[i];
    }

    cout << -1;
}