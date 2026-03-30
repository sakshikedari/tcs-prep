#include<bits/stdc++.h>

using namespace std;

int n;
vector<string>ans;

void generate(string &curr,vector<int>&cnt){

    if(curr.size()==n){
        ans.push_back(curr);
        return;
    }

    for(int i=0;i<3;i++){

        if(cnt[i]>0){
            cnt[i]--;

            curr.push_back('A'+ i);

            generate(curr,cnt);

            curr.pop_back();

            cnt[i]++;
        }
    }
}

int main(){

    cin>>n;

    vector<int>cnt(3);

    cin>>cnt[0]>>cnt[1]>>cnt[2];

    string curr="";

    generate(curr,cnt);

    for(string &s:ans){
        cout<<s<<endl;
    }

    return 0;
}

/*
Given a number n and counts of characters 'A', 'B', and 'C', generate all possible strings of length n such that:

You use exactly the given number of each character

No character is used more than its allowed count"**

Input Format

First line: integer n (length of string)

Second line: three integers → count of 'A', 'B', 'C'

Output Format

Print all valid strings

Example 1
Input:
n = 3
cnt = [1, 1, 1]
Output:
ABC
ACB
BAC
BCA
CAB
CBA

 All permutations of A, B, C
*/