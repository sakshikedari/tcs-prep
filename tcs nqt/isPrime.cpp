#include<bits/stdc++.h>

using namespace std;


// bool isPrime(int num){

//     for(int i=2;i*i<=num;i++){
//         if(i%num!=0){
//             return false;
//         }
//     }
//     return true;
// }


vector<bool> sieve(int m){

    vector<bool> prime(m+1, true);

    prime[0] = prime[1] = false;

    for(int i = 2; i*i <= m; i++){
        if(prime[i]){
            for(int j = i*i; j <= m; j += i){
                prime[j] = false;
            }
        }
    }
    return prime;
}

int main(){

    int n,m;
    cin >> n >> m;

    vector<bool> prime = sieve(m);

    for(int i = n; i <= m; i++){
        if(prime[i])
            cout << i << " ";
    }
}