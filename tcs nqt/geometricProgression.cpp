#include<iostream>
#include<vector>

using namespace std;

int main(){

    int n;
    cin>>n;

    float a;
    cin>>a;

    float r;
    cin>>r;

    vector<int>arr(n);

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    int sum=0;
    int term=a;

    for(int i=1;i<=n;i++){
        sum+=term;
        term*=r;
    }

    cout<<sum;
}

// formula for finding geometric progression
//  flaot gp =a * (pow(r, n) - 1) / (r - 1);;