#include<iostream>
#include<vector>
#include<unordered_set>
#include<sstream>

using namespace std;

int main(){

   string input;

   getline(cin,input);

   stringstream ss(input);

   int num;
   
   vector<int>arr;

   while(ss>>num){
    arr.push_back(num);
   }

   unordered_set<int>st;

   for(int i=0;i<arr.size();i++){
    st.insert(arr[i]);
   }

   cout<<st.size();
}