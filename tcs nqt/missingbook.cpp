#include<iostream>
#include<vector>

using namespace std;

int main(){

    int n;
    cin>>n;

    int ttlsum=(n*(n+1))/2;

    vector<int>arr(n-1);

    int sum=0;

    for(int i=0;i<n-1;i++){
        int x;
        cin>>x;
        sum+=x;
    }

    cout<<ttlsum-sum;
}