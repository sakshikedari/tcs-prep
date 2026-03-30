#include<bits/stdc++.h>

using namespace std;

// bool isPrime(int num){

//     if (num <= 1) return false;
//     if (num == 2) return true;

//     for(int i=2;i*i<=num;i++){
//         if(num%i==0){
//             return false;
//         }
//     }
//     return true;
// }
vector<bool> sievePrime(int maxN) {
    vector<bool> prime(maxN + 1, true);
    prime[0] = prime[1] = false;

    for (int i = 2; i * i <= maxN; i++) {
        if (prime[i]) {
            for (int j = i * i; j <= maxN; j += i)
                prime[j] = false;
        }
    }
    return prime;
}
int main(){

    int D, P;
    cin >> D >> P;

    int part = D / P;

    vector<bool> isPrime = sievePrime(D);

    int ans = 0;

    for (int x = 1; x <= part; x++) {

        if (!isPrime[x]) continue;

        bool allPrime = true;

        for (int k = 1; k < P; k++) {
            int hour = x + k * part;

            if (!isPrime[hour]) {
                allPrime = false;
                break;
            }
        }

        if (allPrime) ans++;
    }

    cout << ans;
}

/*
Q3: Prime Hours Equivalence
Problem Statement: In a custom day system with D hours divided into P parts, find equivalent prime hours. Hour X in part 1 is equivalent to hour (X + D/P) in part 2. Count instances where both equivalent hours are prime.

Input: 24 2
Output: 3
(Pairs: 5~17, 7~19, 11~23)

D = 24, P = 2
part = 12
Check:
X = 2 → (2,14) → 14 not prime
X = 3 → (3,15) → 15 not prime
X = 5 → (5,17) → both prime → count
X = 7 → (7,19) → both prime → count
X = 11 → (11,23) → both prime → count

Total count = 3

Example 2 (More general P)
D = 36, P = 3
part = 12
Check:
X = 5 → (5,17,29) → all prime → count
X = 11 → (11,23,35) → 35 not prime → ignore

Output = 1

*/