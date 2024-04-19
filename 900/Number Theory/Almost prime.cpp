/*
A. Almost Prime
time limit per test2 seconds
memory limit per test256 megabytes
inputstandard input
outputstandard output
A number is called almost prime if it has exactly two distinct prime divisors. For example, numbers 6, 18, 24 are almost prime, while 4, 8, 9, 42 are not. Find the amount of almost prime numbers which are between 1 and n, inclusive.

Input
Input contains one integer number n (1 ≤ n ≤ 3000).

Output
Output the amount of almost prime numbers between 1 and n, inclusive.

Examples
inputCopy
10
outputCopy
2
inputCopy
21
outputCopy
8

*/

#include <bits/stdc++.h>
using namespace std;
bool isPrime(int n) {
    if (n <= 1) {
        return false;
    }
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return false;
        }
    }
    return true;
}
int main() {
    int n;
    cin>>n;
    int ans=0;
    vector<int> arr;
    for(int i=1;i<=n;i++){
        if(isPrime(i)){
            arr.push_back(i);
        }
    }
    for(int i=1;i<=n;i++){
        int cnt=0;
        for(auto it:arr){
            if(i%it==0){
                cnt++;
            }
        }
        if(cnt==2){
            ans++;
        }
    }
    cout<<ans;

    return 0;
}