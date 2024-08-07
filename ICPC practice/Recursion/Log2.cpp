// Given a number N
// . Print ⌊log2(N)⌋
// .

// Note: Solve this problem using recursion.

// Input
// Only one line containing a number N
//  (1≤N≤1018)
// .

// Output
// Print the answer required above.
#include <bits/stdc++.h>
using namespace std;
long long solve(long long n,long long count){
    if( n==1){
        
        return count ;
    
    }
    
    return solve(n/2,++count);
}

 

int main(){
    long long n;
    cin>>n;
    long long count=solve(n,0);
    cout<<count;
    return 0;
}