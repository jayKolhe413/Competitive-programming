#include <iostream>
using namespace std;
int main()
{
    string st;
    cin>> st;
    for(int i=0;i<st.size();i++){
        if(i==0 && st[i]=='9'){
            continue;
        }
        else if(st[i]<='4' &&  st[i]>='0'){
            continue;
        }
        else{
            st[i]='9'-st[i]+'0';
        }
    }
    cout<<st;
    return 0;
}
