// A. Roma and Lucky Numbers
// time limit per test1 second
// memory limit per test256 megabytes
// inputstdin
// outputstdout
// Roma (a popular Russian name that means 'Roman') loves the Little Lvov Elephant's lucky numbers.

// Let us remind you that lucky numbers are positive integers whose decimal representation only contains lucky digits 4 and 7. For example, numbers 47, 744, 4 are lucky and 5, 17, 467 are not.

// Roma's got n positive integers. He wonders, how many of those integers have not more than k lucky digits? Help him, write the program that solves the problem.

// Input
// The first line contains two integers n, k (1 ≤ n, k ≤ 100). The second line contains n integers ai (1 ≤ ai ≤ 109) — the numbers that Roma has.

// The numbers in the lines are separated by single spaces.

// Output
// In a single line print a single integer — the answer to the problem.

// Examples
// inputCopy
// 3 4
// 1 2 4
// outputCopy
// 3
// inputCopy
// 3 2
// 447 44 77
// outputCopy
// 2
// Note
// In the first sample all numbers contain at most four lucky digits, so the answer is 3.

// In the second sample number 447 doesn't fit in, as it contains more than two lucky digits. All other numbers are fine, so the answer is 2.

#include <bits/stdc++.h>
#define ll long long
using namespace std;
int main()
{
    int n,k;
    cin>>n>>k;
    ll count=0;
    for(int i=0;i<n;i++){
       ll p=0;
       string st;
       cin>>st;
       for(auto it:st){
           if(it=='4' || it=='7'){
               p++;
           }
       }
       if(p<=k){
           count++;
       }
    }
    cout<<count;
    return 0;
}
