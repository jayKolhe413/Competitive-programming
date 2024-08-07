#include <bits/stdc++.h>
using namespace std;
bool isVowel(char c){
    if(c=='a'||c=='e'||c=='i'||c=='o'||c=='u' || c=='A'||c=='E'||c=='I'||c=='O'||c=='U'){
        return true;
    }
    return false;
}
int solve(string s,int n,int i){
    if(i==n){
        return 0;
    }
    if(isVowel(s[i])==true){
        return 1+solve(s,n,i+1);
    }
    return solve(s,n,i+1);
}
int main()
{
    string s;
    getline(cin,s);
    int n=s.length();
    
    cout<<solve(s,n,0);
    
    return 0;
}