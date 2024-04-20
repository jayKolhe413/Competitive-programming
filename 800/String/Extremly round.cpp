/*
A. Extremely Round
time limit per test3 seconds
memory limit per test512 megabytes
inputstandard input
outputstandard output
Let's call a positive integer extremely round if it has only one non-zero digit. For example, 5000
, 4
, 1
, 10
, 200
 are extremely round integers; 42
, 13
, 666
, 77
, 101
 are not.

You are given an integer n
. You have to calculate the number of extremely round integers x
 such that 1≤x≤n
.

Input
The first line contains one integer t
 (1≤t≤104
) — the number of test cases.

Then, t
 lines follow. The i
-th of them contains one integer n
 (1≤n≤999999
) — the description of the i
-th test case.

Output
For each test case, print one integer — the number of extremely round integers x
 such that 1≤x≤n
.

Example
inputCopy
5
9
42
13
100
111
outputCopy
9
13
10
19
19

*/


#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--){
        string st;
        cin>> st;
        int ans=0;
        int k=stoi(st);
        
        int n=st.size();
        if(n==1){
            for(int i=1;i<=k;i++){
                ans++;
            }
            cout<<ans<<endl;
            continue;
        }
        ans=9*(n-1);
        for(int i=pow(10, n - 1);i<=k;i+=pow(10, n - 1)){
            ans++;
        }
        cout<<ans<<endl;
    }
    return 0;
}
