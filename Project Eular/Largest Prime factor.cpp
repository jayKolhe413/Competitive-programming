// The prime factors of  are  and .

// What is the largest prime factor of a given number ?

// Input Format

// First line contains , the number of test cases. This is followed by  lines each containing an integer .

// Constraints

// Output Format

// For each test case, display the largest prime factor of .

// Sample Input 0

// 2
// 10
// 17
// Sample Output 0

// 5
// 17
#include <bits/stdc++.h>
using namespace std;
bool isprime(long long n){
    if(n%2==0 && n!=2){
        return false;
    }
    for(int i=3;i<=sqrt(n);i+=2){
        if(n%i==0){
            return false;
        }
    }
    return true;
}
long long largest_prime_factor(long long n){
    if(isprime(n)){
        return n;
    }
    long long largest=1;
    for(long long i=2;i*i<=n;i++){
        if(n%i==0 && isprime(i)){
            largest=max(largest,i);
        }
         if(n%i==0 &&  isprime(n/i)){
                largest=max(largest,n/i);
        }
        
    }
    return largest;
}
int main()
{
    int t;
    cin>>t;
     while(t--){
         long long n;
         cin>>n;
         long long largest=largest_prime_factor(n);
         cout<<largest<<endl;
     }
    return 0;
}

