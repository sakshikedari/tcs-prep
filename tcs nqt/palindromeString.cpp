#include<iostream>
using namespace std;

int main(){
    string s;
    cin >> s;

    int i = 0, j = s.size() - 1;

    while(i < j){
        if(s[i] != s[j]){
            cout << "false";
            return 0;
        }
        i++;
        j--;
    }

    cout << "true";
}

/*
bool palindrome(int i, string& s) {
    // Base Condition: If i exceeds half of the string, all the elements have been compared
    // and the string is a palindrome, return true.
    if (i >= s.length() / 2) return true;

    // If the start and end characters are not equal, it's not a palindrome.
    if (s[i] != s[s.length() - i - 1]) return false;

    // If both characters are the same, increment i and check start+1 and end-1.
    return palindrome(i + 1, s);
}
*/

/*
import java.util.Scanner;

public class Main {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        String s = sc.nextLine();

        int i = 0;
        int j = s.length() - 1;

        while (i < j) {
            if (s.charAt(i) != s.charAt(j)) {
                System.out.println("false");
                return;
            }
            i++;
            j--;
        }

        System.out.println("true");
    }
}
*/