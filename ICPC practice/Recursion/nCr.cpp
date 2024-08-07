// // nCr == (n-1)C(r-1) + (n-1)C(r)
// Given two numbers N and R. Print the NCR value.

// Note: Solve this problem using recursion.

// Input
// Only one line contains two numbers N and R (0 ≤ N, R ≤ 30).
#include <bits/stdc++.h>    
using namespace std;
long long solve(int n,int r){
    if(r==0 || r==n){
        return 1;
    }
    return solve(n-1,r-1)+solve(n-1,r);
}
int main(){
    int n,r;
    cin>>n>>r;
    cout<<solve(n,r);
    
    return 0;
}