// B. Rudolph and Tic-Tac-Toe
// time limit per test1 second
// memory limit per test256 megabytes
// Rudolph invented the game of tic-tac-toe for three players. It has classic rules, except for the third player who plays with pluses. Rudolf has a 3×3
//  field  — the result of the completed game. Each field cell contains either a cross, or a nought, or a plus sign, or nothing. The game is won by the player who makes a horizontal, vertical or diagonal row of 3
// 's of their symbols.

// Rudolph wants to find the result of the game. Either exactly one of the three players won or it ended in a draw. It is guaranteed that multiple players cannot win at the same time.

// Input
// The first line contains one integer t
//  (1≤t≤104
// ) — the number of test cases.

// Each test case consists of three lines, each of which consists of three characters. The symbol can be one of four: "X" means a cross, "O" means a nought, "+" means a plus, "." means an empty cell.

// Output
// For each test case, print the string "X" if the crosses won, "O" if the noughts won, "+" if the pluses won, "DRAW" if there was a draw.

// Example
// InputCopy
// 5
// +X+
// OXO
// OX.
// O+.
// +OX
// X+O
// .XO
// OX.
// +++
// O.+
// X.O
// +..
// .++
// X.O
// +..
// OutputCopy
// X
// O
// +
// DRAW
// DRAW
#include <bits/stdc++.h>
using namespace std;

char solve(vector<string>& st) {
    // Check rows for a winner
    for (int i = 0; i < 3; ++i) {
        if (st[i][0] != '.' && st[i][0] == st[i][1] && st[i][1] == st[i][2]) {
            return st[i][0];
        }
    }
    // Check columns for a winner
    for (int i = 0; i < 3; ++i) {
        if (st[0][i] != '.' && st[0][i] == st[1][i] && st[1][i] == st[2][i]) {
            return st[0][i];
        }
    }
    // Check the main diagonal for a winner
    if (st[0][0] != '.' && st[0][0] == st[1][1] && st[1][1] == st[2][2]) {
        return st[0][0];
    }
    // Check the anti-diagonal for a winner
    if (st[2][0] != '.' && st[2][0] == st[1][1] && st[1][1] == st[0][2]) {
        return st[2][0];
    }
    // If no winner, return 'D' for draw
    return 'D';
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        vector<string> st(3);
        for (int i = 0; i < 3; ++i) {
            cin >> st[i];
        }
        char result = solve(st);
        if (result == 'D') {
            cout << "DRAW";
        } else {
            cout << result;
        }
        cout << endl;
    }
    return 0;
}
