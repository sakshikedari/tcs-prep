#include<iostream>
#include<cmath>
using namespace std;

int main(){

    double a, b, c;
    cin >> a >> b >> c;

    double D = b*b - 4*a*c;

    if(D > 0){
        double root1 = (-b + sqrt(D)) / (2*a);
        double root2 = (-b - sqrt(D)) / (2*a);

        cout << "Two real roots: " << root1 << " " << root2;
    }
    else if(D == 0){
        double root = -b / (2*a);

        cout << "One real root: " << root;
    }
    else{
        double real = -b / (2*a);
        double imag = sqrt(-D) / (2*a);

        cout << "Complex roots: ";
        cout << real << " + " << imag << "i, ";
        cout << real << " - " << imag << "i";
    }

    return 0;
}