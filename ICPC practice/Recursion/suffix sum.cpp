#include <bits/stdc++.h>
using namespace std;
long long solve(long long arr[],long long n,long long m){
    if(m>n){
        m=n;
    }
    if(m==0){
        return 0;
    }
    
    return arr[n-m]+solve(arr,n,m-1);
}
int main(){
    long long n,m;
    cin>>n>>m;
    long long arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    
    long long sum=solve(arr,n,m);
    cout<<sum;
    return 0;
}