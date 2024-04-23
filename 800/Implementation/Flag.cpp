A. Flag
time limit per test2 seconds
memory limit per test64 megabytes
inputstandard input
outputstandard output
According to a new ISO standard, a flag of every country should have a chequered field n × m, each square should be of one of 10 colours, and the flag should be «striped»: each horizontal row of the flag should contain squares of the same colour, and the colours of adjacent horizontal rows should be different. Berland's government asked you to find out whether their flag meets the new ISO standard.

Input
The first line of the input contains numbers n and m (1 ≤ n, m ≤ 100), n — the amount of rows, m — the amount of columns on the flag of Berland. Then there follows the description of the flag: each of the following n lines contain m characters. Each character is a digit between 0 and 9, and stands for the colour of the corresponding square.

Output
Output YES, if the flag meets the new ISO standard, and NO otherwise.

Examples
inputCopy
3 3
000
111
222
outputCopy
YES
inputCopy
3 3
000
000
111
outputCopy
NO
inputCopy
3 3
000
111
002
outputCopy
NO




#include<bits/stdc++.h>
#define ll long long
using namespace std;
int main()
{
    ll i,j,n,m;
    char s[101][101];
    while(cin>>n>>m){
        for(i=0;i<n;i++){
            for(j=0;j<m;j++){
                cin>>s[i][j];
            }
        }
        bool f=1;
        for(i=1;i<n;i++){
            for(j=0;j<m;j++){
                if(s[i][j]==s[i-1][j]){
                    f=0;
                    break;
                }
            }
        }
        for(i=0;i<n;i++){
            for(j=1;j<m;j++){
                if(s[i][j]!=s[i][j-1]){
                    f=0;
                    break;
                }
            }
        }
        if(f==1)
            cout<<"YES\n";
        else
            cout<<"NO\n";
    }
    return 0;
}
