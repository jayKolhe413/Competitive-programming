A. Vanya and Cubes
time limit per test1 second
memory limit per test256 megabytes
inputstandard input
outputstandard output
Vanya got n cubes. He decided to build a pyramid from them. Vanya wants to build the pyramid as follows: the top level of the pyramid must consist of 1 cube, the second level must consist of 1 + 2 = 3 cubes, the third level must have 1 + 2 + 3 = 6 cubes, and so on. Thus, the i-th level of the pyramid must have 1 + 2 + ... + (i - 1) + i cubes.

Vanya wants to know what is the maximum height of the pyramid that he can make using the given cubes.

Input
The first line contains integer n (1 ≤ n ≤ 104) — the number of cubes given to Vanya.

Output
Print the maximum possible height of the pyramid in the single line.

Examples
inputCopy
1
outputCopy
1
inputCopy
25
outputCopy
4



#include<bits/stdc++.h>
using namespace std;

int main(){

    int n, cnt = 0, i = 1, m = 1;

    cin>>n;

    while(m <= n){

        m = ((i*i) + i) / 2;

        if(m > n) break;

        n = n - m;

        cnt++;

        i++;
    }

    cout<<cnt<<endl;

    return 0;
}
