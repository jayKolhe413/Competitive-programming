// A. Maximum Increase
// time limit per test1 second
// memory limit per test256 megabytes
// You are given array consisting of n integers. Your task is to find the maximum length of an increasing subarray of the given array.

// A subarray is the sequence of consecutive elements of the array. Subarray is called increasing if each element of this subarray strictly greater than previous.

// Input
// The first line contains single positive integer n (1 ≤ n ≤ 105) — the number of integers.

// The second line contains n positive integers a1, a2, ..., an (1 ≤ ai ≤ 109).

// Output
// Print the maximum length of an increasing subarray of the given array.

// Examples
// InputCopy
// 5
// 1 7 2 11 15
// OutputCopy
// 3
// InputCopy
// 6
// 100 100 100 100 100 100
// OutputCopy
// 1
// InputCopy
// 3
// 1 2 3
// OutputCopy
// 3


#include <iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int j=1,count=1,mx=1;
    while(j<n){
        if(arr[j]>arr[j-1]){
            count++;
            j++;
        }
        else if(arr[j-1]>=arr[j]){
           count=1;
           j++;
        }
        
        mx=max(count,mx);
    }
    cout<<mx;
    return 0;
}
