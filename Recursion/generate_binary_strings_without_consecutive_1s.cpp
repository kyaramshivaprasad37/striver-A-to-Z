// 924. Generate Binary Strings Without Consecutive 1s
// Given an integer n, return all binary strings of length n that do not contain
// consecutive 1s. Return the result in lexicographically increasing order.

// A binary string is a string consisting only of characters '0' and '1'.

// Example 1:
// Input: n = 3

// Output: ["000", "001", "010", "100", "101"]

// Explanation: All strings are of length 3 and do not contain consecutive 1s.

// Example 2:
// Input: n = 2

// Output: ["00", "01", "10"]

// Approach: for adding 0 we are not for any condition we recusively add 0 till
// base condition and push
//           that to res
//           for adding 1 if check the lastchar of prev one and if its 0 we add
//           1 base condition is string.size() == n

class Solution {
  public:
    void backtrack(vector<string> &res, int n, string temp, string lastchar) {
        if (temp.size() == n) {
            res.push_back(temp);
            return;
            j
        }
        backtrack(res, n, temp + "0", "0");
        if (lastchar != "1") {
            backtrack(res, n, temp + "1", "1");
        }
    }

    vector<string> generateBinaryStrings(int n) {
        vector<string> res;
        string temp;
        backtrack(res, n, "", "");
        return res;
    }
};

// Time Complexity : O(2^n)
// Space complexity : O(n^2)
