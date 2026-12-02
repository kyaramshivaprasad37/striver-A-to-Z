// 90. Subsets II

// Medium    likes: 11258    dislikes: 431    Solve it    Link    Solution

// Given an integer array nums that may contain duplicates, return all possible
// subsets (the power set).

// The solution set must not contain duplicate subsets. Return the solution in
// any order.

// Example 1:

// Input: nums = [1,2,2]
// Output: [[],[1],[1,2],[1,2,2],[2],[2,2]]

// Example 2:

// Input: nums = [0]
// Output: [[],[0]]

// *** optimal Approach ***
// Approach : same like combination sum - II for generating all subsequences
// without duplicates
//           but here every subsequece is a subset so first we are pushing that
//           into res

// code_start

class Solution {
public:
  void backtrack(vector<vector<int>> &res, vector<int> &temp, vector<int> &nums,
                 int index) {
    res.push_back(temp);
    for (int i = index; i < nums.size(); i++) {
      if (i > index && nums[i] == nums[i - 1])
        continue;
      temp.push_back(nums[i]);
      backtrack(res, temp, nums, i + 1);
      temp.pop_back();
    }
  }

  vector<vector<int>> subsetsWithDup(vector<int> &nums) {
    sort(nums.begin(), nums.end());
    vector<vector<int>> res;
    vector<int> temp;
    backtrack(res, temp, nums, 0);
    return res;
  }
};

// code_end

// Time Complexity : O(2^n * n)
// Space Complexity : O(2^n) * O(k) k--> avg len
