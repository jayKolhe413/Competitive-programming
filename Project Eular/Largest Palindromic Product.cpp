// A palindromic number reads the same both ways. The smallest 6 digit palindrome made from the product of two 3-digit numbers is .

// Find the largest palindrome made from the product of two 3-digit numbers which is less than .

// Input Format

// First line contains  that denotes the number of test cases. This is followed by  lines, each containing an integer, .

// Constraints

// Output Format

// Print the required answer for each test case in a new line.

// Sample Input 0

// 2
// 101110
// 800000
// Sample Output 0

// 101101
// 793397

#include <iostream>
#include <string>
using namespace std;

bool isPalindrome(long long p) {
    string s = to_string(p);
    int i = 0, j = s.size() - 1;
    while (i < j) {
        if (s[i] != s[j]) {
            return false;
        }
        i++;
        j--;
    }
    return true;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        long long mx = -1; 
        for (int i = 999; i >= 100; i--) {
            for (int j = i; j >= 100; j--) {  
                long long p = i * j;
                if (p < n && isPalindrome(p)) {
                    mx = max(mx, p);  
                    break;
                }
            }
            
        }

        cout << mx << endl;
    }
    return 0;
}

