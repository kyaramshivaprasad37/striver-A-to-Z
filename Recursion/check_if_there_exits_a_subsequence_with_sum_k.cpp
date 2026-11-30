// 996. Check if there exists a subsequence with sum K
// Given an array nums and an integer k. R﻿eturn true if there exist
// subsequences such that the sum of all elements in subsequences is equal to k
// else false.

// Example 1:
// Input : nums = [1, 2, 3, 4, 5] , k = 8

// Output : Yes

// Explanation : The subsequences like [1, 2, 5] , [1, 3, 4] , [3, 5] sum up
// to 8.

// Example 2:
// Input : nums = [4, 3, 9, 2] , k = 10

// Output : No

// Explanation : No subsequence can sum up to 10.

// Approach : same as count all subsequences with sum k but here we are returing
// true if one ans is found and if there are none return false

class Solution {
  public:
    bool backtrack(vector<int> &nums, int sum, int k, int i) {
        if (i == nums.size()) {
            if (sum == k) {
                return true;
            } else {
                return false;
            }
        }
        sum += nums[i];
        if ((backtrack(nums, sum, k, i + 1)) == true) {
            return true;
        }
        sum -= nums[i];
        if ((backtrack(nums, sum, k, i + 1)) == true) {
            return true;
        }
        return false;
    }

    bool checkSubsequenceSum(vector<int> &nums, int k) {
        bool res = backtrack(nums, 0, k, 0);
        return res;
    }
};

// Time Complexity : O(2^n)
// Space Complextiy : O(n)
