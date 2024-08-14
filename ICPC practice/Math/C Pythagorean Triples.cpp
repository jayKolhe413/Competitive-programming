// C. Pythagorean Triples
// time limit per test1 second
// memory limit per test256 megabytes
// Katya studies in a fifth grade. Recently her class studied right triangles and the Pythagorean theorem. It appeared, that there are triples of positive integers such that you can construct a right triangle with segments of lengths corresponding to triple. Such triples are called Pythagorean triples.

// For example, triples (3, 4, 5), (5, 12, 13) and (6, 8, 10) are Pythagorean triples.

// Here Katya wondered if she can specify the length of some side of right triangle and find any Pythagorean triple corresponding to such length? Note that the side which length is specified can be a cathetus as well as hypotenuse.

// Katya had no problems with completing this task. Will you do the same?

// Input
// The only line of the input contains single integer n (1 ≤ n ≤ 109) — the length of some side of a right triangle.

// Output
// Print two integers m and k (1 ≤ m, k ≤ 1018), such that n, m and k form a Pythagorean triple, in the only line.

// In case if there is no any Pythagorean triple containing integer n, print  - 1 in the only line. If there are many answers, print any of them.

// Examples
// InputCopy
// 3
// OutputCopy
// 4 5
// InputCopy
// 6
// OutputCopy
// 8 10
// InputCopy
// 1
// OutputCopy
// -1
// InputCopy
// 17
// OutputCopy
// 144 145
// InputCopy
// 67
// OutputCopy
// 2244 2245
#include <bits/stdc++.h>
#include <iostream>
#define ll long long
using namespace std;
int main()
{
    ll n;
    cin>>n;
    if(n<=2){
        cout<<-1<<endl;
        return 0;
    }
    if(n%2==1){
        ll t=n*n;
        cout<<t/2<<" "<<t/2 +1;
    }
    else if(n%4==0){
        cout<<3*(n/4)<<" "<<5*(n/4);
    }
    else{
        ll t=n/2;
        ll k=(t*t)/2;
        cout<<2*k<<" "<<2*(k+1);
    }
    return 0;
}
