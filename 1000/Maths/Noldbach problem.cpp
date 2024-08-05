#include <bits/stdc++.h>
using namespace std;

bool isPrime(int n){
    if(n<=1){
        return false;
    }
    for(int i=2;i<=sqrt(n);i++){
        if(n%i==0){
            return false;
        }
    }
    return true;
}
int main(){
    int a,b;
    cin>>a>>b;
    set<int> s;
    for(int
    
    Remaining 


    for(int i=2;i<=a;i++){
        if(isPrime(i)){
            s.erase(i);
        }
    }
    cout<<s.size();
}