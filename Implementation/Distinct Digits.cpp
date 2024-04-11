A. Distinct Digits
time limit per test1 second
memory limit per test256 megabytes
inputstandard input
outputstandard output
You have two integers l
 and r
. Find an integer x
 which satisfies the conditions below:

l≤x≤r
.
All digits of x
 are different.
If there are multiple answers, print any of them.

Input
The first line contains two integers l
 and r
 (1≤l≤r≤105
).

Output
If an answer exists, print any of them. Otherwise, print −1
.

Examples
inputCopy
121 130
outputCopy
123
inputCopy
98766 100000
outputCopy
-1
Note
In the first example, 123
 is one of the possible answers. However, 121
 can't be the answer, because there are multiple 1
s on different digits.

In the second example, there is no valid answer.



#include <bits/stdc++.h>
using namespace std;

bool hasDistinctDigits(int num) {
    string str = to_string(num);
    unordered_set<char> seen;
    for (char digit : str) {
        if (seen.count(digit)) {
            return false;
        }
        seen.insert(digit);
    }
    return true;
}

int main() {
    int l, r;
    cin >> l >> r;

    for (int x = l; x <= r; x++) {
        if (hasDistinctDigits(x)) {
            cout << x << endl;
            return 0;
        }
    }

    cout << -1 << endl;
    return 0;
}
