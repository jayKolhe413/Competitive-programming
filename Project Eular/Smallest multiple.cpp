// 2520 is the smallest number that can be divided by each of the numbers from  to  without any remainder.
// What is the smallest positive number that is evenly divisible(divisible with no remainder) by all of the numbers from  to ?

// Input Format

// First line contains  that denotes the number of test cases. This is followed by  lines, each containing an integer, .

// Constraints

// Output Format

// Print the required answer for each test case.

// Sample Input 0

// 2
// 3
// 10
// Sample Output 0

// 6
// 2520
#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;

bool check(int numbertocheck,int n){
    for(int i=2;i<=n;i++){
        if(numbertocheck%i!=0){
            return false;
        }
    }
    return true;
}
int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int numbertocheck=n;
        while(1){
            
            if(check(numbertocheck,n)){
                break;
            }
            numbertocheck++;
        }
        cout<<numbertocheck<<endl;
    }
    return 0;
}
