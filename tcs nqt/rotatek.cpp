#include<iostream>
#include<vector>
#include<algorithm>
#include<sstream>

using namespace std;

int main(){

    string input;

    getline(cin,input);

    stringstream ss(input);

    char c;

    vector<int>arr;


    while(ss>>c){
        if(c!=',' || c!= '[' || c!=']'){
            int num;
            ss>>num;
            arr.push_back(num);
        }
    }

    int k;
    cin>>k;

    reverse(arr.begin(),arr.end());

    reverse(arr.begin(),arr.begin()+k);

    reverse(arr.begin()+k,arr.end());

    for(int i=0;i<arr.size();i++){
        cout<<arr[i];
    }

    return 0;
}

/*
1 2 3 4 5 6 7 k=3
5 6 7 1 2 3 4


7 6 5 4 3 2 1

5 6 7 

*/