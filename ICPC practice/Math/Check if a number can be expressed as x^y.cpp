// Check if a number can be expressed as x^y
// Difficulty: BasicAccuracy: 37.4%Submissions: 11K+Points: 1
// Given a positive integer N, find if it can be expressed as xy where y > 1 and x > 0 and x and y both are both integers.

 

// Example 1:

// Input:
// N = 8
// Output:
// 1
// Explanation:
// 8 can be expressed
// as 23.
 

 

// Example 2:

// Input:
// N = 7
// Output:
// 0
// Explanation:
// 7 can't be expressed
// int the form xy.

// CPP program to check if a number
// can be expressed as a^b.
#include <bits/stdc++.h>
using namespace std;

bool isPower(int a)
{
	if (a == 1)
		return true;

	for (int i = 2; i * i <= a; i++) {
		double val = log(a) / log(i);
		if ((val - (int)val) < 0.00000001)
			return true;
	}

	return false;
}


int main()
{
	int n = 16;
	cout << (isPower(n) ? "Yes" : "No");
	return 0;
}
