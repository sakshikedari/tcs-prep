#include<iostream>
#include<vector>

using namespace std;

int main(){

    int n;
    cin>>n;

    float a;
    cin>>a;

    float d;
    cin>>d;

    vector<int>arr(n);

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    int sum=0;

    for(int i=1;i<=n;i++){
        sum+=a;
        a+=d;
    }

    cout<<sum;
}

// formula for finding arithmatic progression
// float sum = (n / 2.0) * (2.0 * a + (n - 1) * d);