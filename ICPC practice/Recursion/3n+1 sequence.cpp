// Given a number n
// , you should print the length of the 3n+1
//  sequence starting with n
// .

// The sequence is constructed as follows:

// If the number n
//  is odd, the next number will be 3n+1
// .
// If the number n
//  is even, the next number will be n/2
// .
// For example, the 3n+1
//  sequence of 3
//  is {3,10,5,16,8,4,2,1
// } and its length is 8
// .

// Note: Solve this problem using recursion.

// Input
// Only one line containing a number n
//  (1≤n≤105)
// .

// Output
// Print the length of 3n+1
//  sequence of the given n
// .

// Examples
// inputCopy
// 1
// outputCopy
// 1
// inputCopy
// 2
// outputCopy
// 2
// inputCopy
// 3
// outputCopy
// 8


#include <bits/stdc++.h>
using namespace std;
long long solve(long long n,int count){
 if(n==1)
   return count;
 if(n%2==0){
     return solve(n/2,++count);          
 }
 else{
     return solve(3*n+1,++count);          
 }
}
 
int main(){
 long long n;
 
 cin>>n;
 cout<<solve(n,1);
 return 0;
}