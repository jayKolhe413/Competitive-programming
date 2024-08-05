// C. Product of Three Numbers
// time limit per test2 seconds
// memory limit per test256 megabytes
// You are given one integer number n
// . Find three distinct integers a,b,c
//  such that 2≤a,b,c
//  and a⋅b⋅c=n
//  or say that it is impossible to do it.

// If there are several answers, you can print any.

// You have to answer t
//  independent test cases.

// Input
// The first line of the input contains one integer t
//  (1≤t≤100
// ) — the number of test cases.

// The next n
//  lines describe test cases. The i
// -th test case is given on a new line as one integer n
//  (2≤n≤109
// ).

// Output
// For each test case, print the answer on it. Print "NO" if it is impossible to represent n
//  as a⋅b⋅c
//  for some distinct integers a,b,c
//  such that 2≤a,b,c
// .

// Otherwise, print "YES" and any possible such representation.

// Example
// InputCopy
// 5
// 64
// 32
// 97
// 2
// 12345
// OutputCopy
// YES
// 2 4 8 
// NO
// NO
// NO
// YES
// 3 5 823 
#include <bits/stdc++.h>
#define ll long long
using namespace std;

void solve(ll n) {
    ll a = -1, b = -1, c = -1;
    bool done = false;
    for (ll i = 2; i * i <= n; ++i) {
        if (n % i == 0) {
            ll x = n / i;
            for (ll j = 2; j * j <= i; ++j) {
                if (i % j == 0) {
                    a = x;
                    b = j;
                    c = i / j;
                    if (a != b && b != c && a != c && a * b * c == n) {
                        done = true;
                        break;
                    }
                }
            }
            if (done) break;

            for (ll j = 2; j * j <= x; ++j) {
                if (x % j == 0) {
                    a = i;
                    b = j;
                    c = x / j;
                    if (a != b && b != c && a != c && a * b * c == n) {
                        done = true;
                        break;
                    }
                }
            }
            if (done) break;
        }
    }

    if (done) {
        cout << "YES" << endl << a << " " << b << " " << c << endl;
    } else {
        cout << "NO" << endl;
    }
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        ll n;
        cin >> n;
        solve(n);
    }
    return 0;
}
