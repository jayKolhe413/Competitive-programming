// Given two integers s and d. The task is to find the smallest number such that the sum of its digits is s and the number of digits in the number are d.
// Return a string that is the smallest possible number. If it is not possible then return -1.

// Examples:

// Input: s = 9, d = 2
// Output: 18 
// Explanation: 18 is the smallest number possible with the sum of digits = 9 and total digits = 2.
// Input: s = 20, d = 3 
// Output: 299 
// Explanation: 299 is the smallest number possible with the sum of digits = 20 and total digits = 3.
// Expected Time Complexity: O(d)
// Expected Auxiliary Space: O(1)
// GFG
class Solution {
  public:

    string smallestNumber(int sum, int d) {
        if(sum>9*d || sum==0){
            return sum==0 && d==1 ?"0":"-1";
        }
        string s(d,'0');
        
        for(int i=d-1;i>=0;i--){
            if(sum>9){
                s[i]='9';
                sum-=9;
            }    
            else{
                if(i==0){
                    s[i]='0'+sum;
                }
                else{
                    s[i]='0'+sum-1;
                    s[0]='1';
                }
                break;
            }
        }
        return s;
    }
};
