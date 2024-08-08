// Z. Fraction
// time limit per test1 second
// memory limit per test256 megabytes
// Given two fractions , find the smallest fraction that when divided by each of the two fractions, the result is an integer number.

// Input
// Only one Line Contains two irreducible fractions in the form of a
//  / b
//  (1≤a≤103,1≤b≤109)
// .

// Output
// print an irreducible fraction in the form of a / b, where a is the numerator and b is the denominator

// Examples
// InputCopy
// 1/2 3/4
// OutputCopy
// 3/2
// InputCopy
// 2/3 4/5
// OutputCopy
// 4/1
#include <bits/stdc++.h>
using namespace std;
long long gcd(long long n1,long long n2){
    while(n2!=0){
        return gcd(n2,n1%n2);
    }
    return n1;
}
long long lcm(long long n1,long long n2){
    return ((n1*n2)/gcd(n1,n2));
}
int main()
{
    long long n1,n2,n3,n4;
    char c1,c2;
    cin>>n1>>c1>>n2>>n3>>c2>>n4;
    cout<<lcm(n1,n3)<<"/"<<gcd(n2,n4);
    return 0;
}