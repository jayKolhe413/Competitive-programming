// B. AB Flipping
// time limit per test1 second
// memory limit per test256 megabytes
// You are given a string s
//  of length n
//  consisting of characters A
//  and B
// . You are allowed to do the following operation:

// Choose an index 1≤i≤n−1
//  such that si=A
//  and si+1=B
// . Then, swap si
//  and si+1
// .
// You are only allowed to do the operation at most once for each index 1≤i≤n−1
// . However, you can do it in any order you want. Find the maximum number of operations that you can carry out.

// Input
// Each test contains multiple test cases. The first line contains the number of test cases t
//  (1≤t≤1000
// ). Description of the test cases follows.

// The first line of each test case contains a single integer n
//  (2≤n≤2⋅105
// ) — the length of string s
// .

// The second line of each test case contains the string s
//  (si=A
//  or si=B
// ).

// It is guaranteed that the sum of n
//  over all test cases does not exceed 2⋅105
// .

// Output
// For each test case, print a single integer containing the maximum number of operations that you can carry out.

// Example
// InputCopy
// 3
// 2
// AB
// 4
// BBBA
// 4
// AABB
// OutputCopy
// 1
// 0
// 3
// Note
// In the first test case, we can do the operation exactly once for i=1
//  as s1=A
//  and s2=B
// .

// In the second test case, it can be proven that it is not possible to do an operation.

// In the third test case, we can do an operation on i=2
//  to form ABAB
// , then another operation on i=3
//  to form ABBA
// , and finally another operation on i=1
//  to form BABA
// . Note that even though at the end, s2=A
//  and s3=B
// , we cannot do an operation on i=2
//  again as we can only do the operation at most once for each index.

#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        int i=0,count=0,countA=0,countB=0;
        while(i<n){
            while(i<n && s[i]=='B'){
                i++;
            }
            while(i<n && s[i]=='A'){
                countA++;
                i++;
            }
            while(i<n && s[i]=='B'){
                countB++;
                i++;
            }
            if(countA>0 && countB>0){
                count+=(countA+countB-1);
            }
            countA=1;
            countB=0;
            
        }
        cout<<count;
        cout<<endl;
    }

    return 0;
}
