#include<bits/stdc++.h>
using namespace std;
void solve(int i,int n){
    if(i==n){
        return ;
    }
    int star=2*n-2*i-1;
    int space=i;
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
    solve(0,n);
    return 0;
}