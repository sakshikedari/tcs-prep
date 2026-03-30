#include<bits/stdc++.h>
using namespace std;

int main(){

    int n;
    cin >> n;

    int dup = n;
    int rnum = 0;

    while(n > 0){
        int digit = n % 10;
        rnum = (rnum * 10) + digit;
        n /= 10;
    }

    if(rnum == dup)
        cout << true;
    else
        cout << false;

    return 0;
}