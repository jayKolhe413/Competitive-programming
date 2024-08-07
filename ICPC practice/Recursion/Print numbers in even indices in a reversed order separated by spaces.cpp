#include<bits/stdc++.h>
using namespace std;
void solve(int arr[],int n,int i){
    if(i>=n){
        return ;
    }
    
    solve(arr,n,i+2);
    cout<<arr[i]<<" ";
}
int main(){
    int t;
    cin>>t;
    int arr[t]={0};
    for(int i=0;i<t;i++){
        cin>>arr[i];
    }
    solve(arr,t,0);
    return 0;
}