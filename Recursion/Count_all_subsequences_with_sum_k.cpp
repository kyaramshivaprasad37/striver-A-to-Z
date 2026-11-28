// 1004. Count all subsequences with sum K
// Given an array nums and an integer k.Return the number of non-empty
// subsequences of nums such that the sum of all elements in the subsequence is
// equal to k.

// Example 1:
// Input : nums = [4, 9, 2, 5, 1] , k = 10

// Output : 2

// Explanation : The possible subsets with sum k are [9, 1] , [4, 5, 1].

// Example 2:
// Input : nums = [4, 2, 10, 5, 1, 3] , k = 5

// Output : 3

// Explanation : The possible subsets with sum k are [4, 1] , [2, 3] , [5].

// Approach : same as subset problem

class Solution {
  public:
    void backtrack(vector<int> &nums, int s, int k, int &sum, int i) {
        if (i >= nums.size()) {
            if (s == k) {
                sum += 1;
            }
            return;
        }
        s += nums[i];
        backtrack(nums, s, k, sum, i + 1);

        s -= nums[i];
        backtrack(nums, s, k, sum, i + 1);
    }

    int countSubsequenceWithTargetSum(vector<int> &nums, int k) {
        int sum = 0;
        backtrack(nums, 0, k, sum, 0);
        return sum;
    }
};

// Time Complexity : O(2^n)
// Space Complexity : O(n^2)
