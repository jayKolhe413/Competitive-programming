// The sum of the squares of the first ten natural numbers is, . The square of the sum of the first ten natural numbers is, . Hence the absolute difference between the sum of the squares of the first ten natural numbers and the square of the sum is .

// Find the absolute difference between the sum of the squares of the first  natural numbers and the square of the sum.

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

// 22
// 2640
#include <bits/stdc++.h>

using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        long long n;
        cin >> n;
        long long sumofsquare = (n * (n + 1) * (2 * n + 1)) / 6;
        long long squareofsum = (n * (n + 1) / 2);
        squareofsum *= squareofsum;
        long long ans=abs(sumofsquare - squareofsum) ;
        cout <<ans<< endl;
    }

    return 0;
}
