#include<iostream>
#include<string>
#include<math.h>

using namespace std;

int main(){

    string s;
    cin>>s;

    int n=s.size();

    if(n%3==1){
        s="00"+ s;
    }
    else if(n%3==2){
        s="0"+s;
    }
    
    string ans="";

    for(int i=0;i<n;i+=3){
        int temp=(s[i]-'0')*4 + (s[i+1]-'0')*2 + (s[i+2]-'0')*1;
        ans+=(temp+'0');
    }

    cout<<ans;
}

/*
Example 1:.
Input: N = 1100110
Output: 146
Explanation: 1100110 when converted to octal number is “146”.

001 100 110
1    4   6

so number should be in group of 3
Approach

Take the binary string s and find its length.
If the length is not a multiple of 3, pad leading zeros to make it so.
Iterate through the string in steps of 3 characters at a time.
For each group of three bits, convert them into their decimal equivalent using positional values (4, 2, 1).
Append the converted digit to the result string ans.
Print the final octal representation.

Example 2:
Input: 11111
Output: 37
Explanation: 11111 when converted to octal number is “37”.

Binary → Octal	3 bits	4, 2, 1
Binary → Hexadecimal	4 bits	8, 4, 2, 1
*/