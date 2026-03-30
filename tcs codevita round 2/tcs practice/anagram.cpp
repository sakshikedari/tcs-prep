#include<bits/stdc++.h>

using namespace std;

bool checkAnagram(string str1,string str2){

    if(str1.length() != str2.length())
        return false;

    int freq[26]={0};

    int n=str1.length();

    for (int i = 0; i < str1.length(); i++) {
        freq[str1[i] - 'A']++;  // Increment frequency for each character in str1
    }

    for (int i = 0; i < str2.length(); i++) {
        freq[str2[i] - 'A']--;  // Decrement frequency for each character in str2
    }

}

int main(){
    string str1,str2;

    cin>>str1>>str2;

    cout<<checkAnagram(str1,str2);

    return 0;
}

/*
Example 1:
Input: CAT, ACT
Output: true
Explanation: Since the count of every letter of both strings are equal.

Example 2:
Input: RULES, LESRT 
Output: false
Explanation: Since the count of U and T  is not equal in both strings.
            
*/