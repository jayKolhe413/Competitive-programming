// Given two matrices A and B of size R * C. Print the summation of A and B.

// Note: Solve this problem using recursion.

// Input
// First line contains two numbers R and C (1 ≤ R, C ≤ 100). number of rows and number of columns respectively.

// Next R lines will contain C numbers ( - 100 ≤ Ai, j ≤ 100) matrix A numbers.

// Next R lines will contain C numbers ( - 100 ≤ Bi, j ≤ 100) matrix B numbers.

// Output
// Print the summation result.
#include <bits/stdc++.h>
using namespace std;
int r,c;
int a[100][100],b[100][100];
void solve(int i=0,int j=0){
    if(i==r){
        return ;
    }
    cout<<a[i][j]+b[i][j]<<" ";
    if(j==c-1){
        cout<<endl;
        i++;
        j=-1;
    }
    solve(i,j+1);
}
int main()
{
    
    cin>>r>>c;
    
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            cin>>a[i][j];
        }
    }
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            cin>>b[i][j];
        }
    }
    
    solve(0,0);
    
    return 0;
}