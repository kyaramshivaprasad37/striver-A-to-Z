// 131. Palindrome Partitioning

// Given a string s, partition s such that every substring of the partition is a
// palindrome. Return all possible palindrome partitioning of s.

// Example 1:

// Input: s = "aab"
// Output: [["a","a","b"],["aa","b"]]

// Example 2:

// Input: s = "a"
// Output: [["a"]]

// Approach : backtracking with loop
//            we are checking every partition if that and if for that partition
//            the string before parition is palindrome we push that to and dt
//            and if the index reaches end them the we push that dt to res which
//            contains all valid partitions

// code_start

class Solution {
  public:
    bool isPalindrome(string s, int start, int end) {
        while (start <= end) {
            if (s[start++] != s[end--]) {
                return false;
            }
        }
        return true;
    }

    void backtrack(vector<vector<string>> &res, vector<string> &dt, string s,
                   int index) {
        if (index == s.size()) {
            res.push_back(dt);
            return;
        }
        for (int i = index; i < s.size(); i++) {
            if (isPalindrome(s, index, i)) {
                dt.push_back(s.substr(index, i - index + 1));
                backtrack(res, dt, s, i + 1);
                dt.pop_back();
            }
        }
    }

    vector<vector<string>> partition(string s) {
        vector<vector<string>> res;
        vector<string> dt;
        backtrack(res, dt, s, 0);
        return res;
    }
};

// code_end

// Time Complexity : O(n * 2^n)
// Space Complexity : O(n)
