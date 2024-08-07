#include<bits/stdc++.h>
using namespace std;
void solve(int i,int n){
    if(i>n){
        return ;
    }
    int space=n-i;
    int star=2*i-1;
    while(space--){
        cout<<" ";
    }
    while(star--){
        cout<<"*";
    }
    cout<<endl;
    solve(i+1,n);
}
int main(){
    int n;
    cin>>n; 
    solve(1,n);
    return 0;
}