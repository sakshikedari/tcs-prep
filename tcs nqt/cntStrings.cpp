#include<iostream>
using namespace std;

int main(){
    string s;
    getline(cin ,s);

    for(int i = 0; i < s.size(); i++){
        s[i] = tolower(s[i]);
    }
    
    int vowel = 0;
    int con = 0;
    int spaces = 0;

    for(int i = 0; i < s.size(); i++){
        if(s[i]=='a' || s[i]=='e' || s[i]=='i' || s[i]=='o' || s[i]=='u'){
            vowel++;
        }
        else if(s[i] >= 'a' && s[i] <= 'z'){
            con++;
        }
        else if(s[i] == ' '){
            spaces++;
        }
    }

    cout << vowel << " " << con << " " << spaces;
    return 0;
}