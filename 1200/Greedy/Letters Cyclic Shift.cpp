// A. Letters Cyclic Shift
// time limit per test1 second
// memory limit per test256 megabytes
// You are given a non-empty string s consisting of lowercase English letters. You have to pick exactly one non-empty substring of s and shift all its letters 'z'  'y'  'x'  'b'  'a'  'z'. In other words, each character is replaced with the previous character of English alphabet and 'a' is replaced with 'z'.

// What is the lexicographically minimum string that can be obtained from s by performing this shift exactly once?

// Input
// The only line of the input contains the string s (1 ≤ |s| ≤ 100 000) consisting of lowercase English letters.

// Output
// Print the lexicographically minimum string that can be obtained from s by shifting letters of exactly one non-empty substring.

// Examples
// InputCopy
// codeforces
// OutputCopy
// bncdenqbdr
// InputCopy
// abacaba
// OutputCopy
// aaacaba
// Note
// String s is lexicographically smaller than some other string t of the same length if there exists some 1 ≤ i ≤ |s|, such that s1 = t1, s2 = t2, ..., si - 1 = ti - 1, and si < ti.


#include <bits/stdc++.h>
using namespace std;
int main()
{
    string st;
    cin>>st;
    int sz=st.size();
    int i=0;
    while(i<sz){
        if(st[i]=='a'){
            i++;
        }
        else{
            break;
        }
    }
    int count=0;
    while(st[i]!='a' && i<sz){
        st[i]-=1;
        i++;
        count++;
    }
    if(count==0){
        st.back()='z';
    }
    cout<<st<<endl;
    return 0;
}
