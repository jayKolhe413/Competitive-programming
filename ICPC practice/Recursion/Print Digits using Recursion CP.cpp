#include <bits/stdc++.h>
using namespace std;
// 342== 3*100+4*10+2*1 == 3*10+4=34 == 34*10 + 2 == 342
void solve(int n){
    if(n==0){
        return ;
    }
    solve(n/10);
    cout<<n%10<<" ";
}
int main(){
    int n;
    cin>>n;
    while(n--){
        int k;
        cin>> k;
        if(k==0){
            cout<<0<<endl;
            continue;
        }
        solve(k);
        cout<<endl;
    }
    
    
    return 0;
}