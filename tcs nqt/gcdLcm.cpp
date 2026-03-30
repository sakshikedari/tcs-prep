#include<iostream>
#include<vector>
#include<math.h>

using namespace std;

// int findGcd(int n,int m){

//     int gcd=1;
//     for(int i=0;i<min(n,m);i++){
//         if( n%i == 0 && m%i == 0){
//             gcd=i;
//         }
//     }
//     return gcd;
// }
int findGcd(int n,int m){

    int gcd=1;
    
    while(n>0 && m>0){
        if(n>m){
            n=n%m;
        }
        else{
            m=m%n;
        }
    }
    if(n==0) return m;

    return n;
}

int findLcm(int n,int m){

    int gcd;
    
    for (int i = 1; i <= min(n, m); i++) {
        if (n % i == 0 && m % i == 0) {
            gcd = i;  
        }
    }

    int lcm = (n * m) / gcd;
}

int main(){

    int n,m;
    cin>>n>>m;

    int gcd=findGcd(n,m);
    int lcm=findLcm(n,m);

    cout<<gcd<<" "<<lcm;
}