// A. Lucky Sum of Digits
// time limit per test2 seconds
// memory limit per test256 megabytes
// Petya loves lucky numbers. We all know that lucky numbers are the positive integers whose decimal representations contain only the lucky digits 4 and 7. For example, numbers 47, 744, 4 are lucky and 5, 17, 467 are not.

// Petya wonders eagerly what minimum lucky number has the sum of digits equal to n. Help him cope with the task.

// Input
// The single line contains an integer n (1 ≤ n ≤ 106) — the sum of digits of the required lucky number.

// Output
// Print on the single line the result — the minimum lucky number, whose sum of digits equals n. If such number does not exist, print -1.

// Examples
// InputCopy
// 11
// OutputCopy
// 47
// InputCopy
// 10
// OutputCopy
// -1
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int count_of_four=0,count_of_seven=0;
    while(n!=0){
        if(n%7==0){
            count_of_seven+=n/7;
            n=0;
        }   
        else{
            if(n<4){
                cout<<"-1";
                return 0;
            }
            count_of_four++;
            n-=4;
        }
    }
    string st="";
    while(count_of_four--){
        st+='4';
    }
    while(count_of_seven--){
        st+='7';
    }
    cout<<st;
    return 0;
}
