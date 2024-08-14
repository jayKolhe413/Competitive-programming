// B. Parity and Sum
// time limit per test1 second
// memory limit per test256 megabytes
// Given an array a
//  of n
//  positive integers.

// In one operation, you can pick any pair of indexes (i,j)
//  such that ai
//  and aj
//  have distinct parity, then replace the smaller one with the sum of them. More formally:

// If ai<aj
// , replace ai
//  with ai+aj
// ;
// Otherwise, replace aj
//  with ai+aj
// .
// Find the minimum number of operations needed to make all elements of the array have the same parity.

// Input
// The first line contains a single integer t
//  (1≤t≤104
// ) — the number of test cases.

// The first line of each test case contains a single integer n
//  (1≤n≤2⋅105
// ).

// The second line contains n
//  integers a1,a2,…,an
//  (1≤ai≤109
// ) — the elements of array a
// .

// It is guaranteed that the sum of n
//  over all test cases does not exceed 2⋅105
// .

// Output
// For each test case, output a single integer — the minimum number of operations required.

// Example
// InputCopy
// 7
// 5
// 1 3 5 7 9
// 4
// 4 4 4 4
// 3
// 2 3 4
// 4
// 3 2 2 8
// 6
// 4 3 6 1 2 1
// 6
// 3 6 1 2 1 2
// 5
// 999999996 999999997 999999998 999999999 1000000000
// OutputCopy
// 0
// 0
// 2
// 4
// 3
// 3
// 3
// Note
// In the first test case, all integers already have the same parity. Therefore, no operation is needed.

// In the third test case, we can perform two operations (1,2)
//  and (1,3)
// . The array a
//  transforms as follows: a=[2,3,4]⟶[5,3,4]⟶[5,3,9]
// .

// In the fourth test case, an example of an optimal sequence of operations is (1,2)
// , (1,3)
// , (1,4)
// , and (1,4)
// . The array a
//  transforms as follows: a=[3,2,2,8]⟶[3,5,2,8]⟶[3,5,5,8]⟶[11,5,5,8]⟶[11,5,5,19]
// .
#include <bits/stdc++.h>
#define ll long long
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int a[n];
        vector<int> even,odd;
        
        for(int i=0;i<n;i++){
            cin>>a[i];
            if(a[i]%2==0){
                even.push_back(a[i]);
                
            }
            else{
                odd.push_back(a[i]);
            }
        }
        if(even.size()==n || odd.size()==n){
            cout<<"0"<<endl;
            continue;
        }
        sort(even.begin(),even.end());
        sort(odd.begin(),odd.end());
        ll mx=odd.back();
        ll ans=even.size();
        for(auto it:even){
            if(it>mx){
                ans++;
                break;
            }
            mx+=it;
        }
        cout<<ans;
        cout<<endl;
    }

    return 0;
}
