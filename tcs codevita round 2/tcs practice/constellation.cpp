#include <bits/stdc++.h>
using namespace std;

string solve(const vector<string> &mat, int col) {
    string ans = "";

    for (int c = 0; c < col; c += 3) {

        int mid = c + 1; 

        if (mat[0][mid] == '.' && mat[1][mid] == '.') {
            ans += 'U';
        }
        else if (mat[1][mid] == '.') {
            ans += '0';
        }
        else if (mat[1][c] == '.' && mat[1][c+2] == '.') {
            ans += 'O';
        }
        else if (mat[0][c] == '.' && mat[0][c+2] == '.' && mat[2][mid] == '.') {
            ans += 'I';
        }
        else {
            ans += 'E';
        }

        if (mat[1][mid] == '#')
            ans += '#';
    }

    return ans;
}

int main() {
    int col;
    cin >> col;

    vector<string> mat(3, string(col, ' '));

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < col; j++) {
            cin >> mat[i][j];  
        }
    }

    string ans = solve(mat, col);
    cout << ans;

    return 0;
}
/*
Q1: Constellation (Star Pattern Recognition)
Problem Statement: Three characters { #, *, . } represents a constellation of stars and galaxies in space. Each galaxy is demarcated by # characters. There can be one or many stars in a given galaxy. Stars can only be in the shape of vowels { A, E, I, O, U }. A collection of * in the shape of the vowels is a star contained in a 3×3 block.

Input: First line: N (number of columns). Next 3 lines: Matrix with characters.

Output: Vowels (stars) in order of their occurrence within galaxies.

Input:
18
* . * # * * * # * * * # * * * . * .
* . * # * . * # . * . # * * * * * *
* * * # * * * # * * * # * * * * . *

Output:
U#O#I#EA
*/

