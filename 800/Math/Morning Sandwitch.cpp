#include <iostream>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--){
        int a,b,c;
        cin>>a>>b>>c;
        int k=b+c;
        if(k<a){
            cout<<2*k+1;
        }
        else if(k==a){
            cout<<2*k-1;
        }
        else{
            cout<<2*a-1;
        }
        cout<<endl;
    }
    return 0;
}
