#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin>>n;
    vector<int> v(n,0);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    int sum=accumulate(v.begin(),v.end(),0),sum1=0,count=0;
    for(int i=0;i<n-1;i++){
        sum-=v[i];
        sum1+=v[i];
        if(sum==sum1){
            count++;
        }
    }
    cout<<count;
    return 0;
}

