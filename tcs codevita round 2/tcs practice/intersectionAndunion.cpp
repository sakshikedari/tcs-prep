#include<iostream>
#include<vector>
#include<set>
using namespace std;

int main(){

    vector<int> a = {1,2,3,4};
    vector<int> b = {3,4,5,6};

    set<int> unionSet;
    set<int> intersectionSet;

    // Union
    for(int x : a) unionSet.insert(x);
    for(int x : b) unionSet.insert(x);

    // Intersection
    set<int> temp(a.begin(), a.end());

    for(int x : b){
        if(temp.count(x)){
            intersectionSet.insert(x);
        }
    }

    // Print Union
    cout << "Union: ";
    for(int x : unionSet){
        cout << x << " ";
    }

    cout << endl;

    // Print Intersection
    cout << "Intersection: ";
    for(int x : intersectionSet){
        cout << x << " ";
    }

    return 0;
}