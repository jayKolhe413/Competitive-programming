#include <bits/stdc++.h>
using namespace std;
// 342== 3*100+4*10+2*1 == 3*10+4=34 == 34*10 + 2 == 342
int solve(int n){
    if(n==0){
        return 0;
    }
     return 10*solve(n/10)+n%10;
}
int main(){
    int n;
    cin>>n;
    int ans=solve(n);
    cout<<ans;
    return 0;
}