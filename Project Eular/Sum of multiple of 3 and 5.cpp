// If we list all the natural numbers below  that are multiples of  or , we get  and . The sum of these multiples is .

// Find the sum of all the multiples of  or  below .

// Input Format

// First line contains  that denotes the number of test cases. This is followed by  lines, each containing an integer, .

// Constraints

// Output Format

// For each test case, print an integer that denotes the sum of all the multiples of  or  below .

// Sample Input 0

// 2
// 10
// 100
// Sample Output 0

// 23
// 2318

#include <bits/stdc++.h>
using namespace std;
long long sum(long long n,long long k){
    return k*(n*(n+1))/2;
}
long long solve(long long n){
    return sum((n-1)/3,3)+sum((n-1)/5,5)-sum((n-1)/15,15);
}
int main()
{
    long long t;
    cin>>t;
    while(t--){
        long long n;
        cin>>n;
        cout<<solve(n)<<endl;
    }
    return 0;
}