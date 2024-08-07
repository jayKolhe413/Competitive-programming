#include<bits/stdc++.h>
using namespace std;
// Given a number N. Print the binary equivalent of N.

// Note: Solve this problem using recursion.

// Input
// First line contains a number T (1 ≤ T ≤ 104) number of test cases.

// Next T lines will contain a number N (1 ≤ N ≤ 109).

// Output
// For each test case print a single line contains the answer according to the required above.

// Example
// inputCopy
// 2
// 10
// 3
// outputCopy
// 1010
// 11

void solve(int n){
    if(n==0){
        return ;
    }
    solve(n/2);
    cout<<n%2;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        
        solve(n);
        cout<<endl;
    }
}