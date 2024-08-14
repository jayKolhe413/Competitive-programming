// A. Increasing Sequence
// time limit per test1 second
// memory limit per test64 megabytes
// A sequence a0, a1, ..., at - 1 is called increasing if ai - 1 < ai for each i: 0 < i < t.

// You are given a sequence b0, b1, ..., bn - 1 and a positive integer d. In each move you may choose one element of the given sequence and add d to it. What is the least number of moves required to make the given sequence increasing?

// Input
// The first line of the input contains two integer numbers n and d (2 ≤ n ≤ 2000, 1 ≤ d ≤ 106). The second line contains space separated sequence b0, b1, ..., bn - 1 (1 ≤ bi ≤ 106).

// Output
// Output the minimal number of moves needed to make the sequence increasing.

// Examples
// InputCopy
// 4 2
// 1 3 3 2
// OutputCopy
// 3
#include <iostream>
using namespace std;

int main() {
    long long n, d;
    cin >> n >> d;
    long long a[n];
    cin >> a[0];
    long long mx = a[0], count = 0;

    for (long long i = 1; i < n; i++) {
        cin >> a[i];
        if (a[i] > mx) {
            mx = a[i];  // Update the max value if current value is larger
        } else {
            long long t = (mx - a[i]) / d + 1;
            a[i] += d * t;
            count += t;
            mx = a[i];  // Update mx after adjustment
        }
    }

    cout << count << endl;

    return 0;
}
