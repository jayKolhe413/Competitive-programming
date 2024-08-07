#include<bits/stdc++.h>
using namespace std;
//iterative way 
//     rev=0;
//     while(num){
//         temp=num%10;
//         rev=rev*10+temp;
//         num=num/10;
//     }

int solve(int n,int rev=0){
    if(n==0){
        return rev;
    }
    rev=rev*10+n%10;
    return solve(n/10,rev);
}
int main(){
    int n;
    cin>>n;
    int ans=solve(n);
    cout<<ans;
    return 0;
}
  