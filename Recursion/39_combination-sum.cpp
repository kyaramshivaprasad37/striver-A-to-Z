// 39. Combination Sum

// Medium    likes: 21533    dislikes: 554    Solve it    Link    Solution

// Given an array of distinct integers candidates and a target integer target,
// return a list of all unique combinations of candidates where the chosen
// numbers sum to target. You may return the combinations in any order.

// The same number may be chosen from candidates an unlimited number of times.
// Two combinations are unique if the frequency of at least one of the chosen
// numbers is different.

// The test cases are generated such that the number of unique combinations that
// sum up to target is less than 150 combinations for the given input.

// Example 1:

// Input: candidates = [2,3,6,7], target = 7
// Output: [[2,2,3],[7]]
// Explanation:
// 2 and 3 are candidates, and 2 + 2 + 3 = 7. Note that 2 can be used multiple
// times. 7 is a candidate, and 7 = 7. These are the only two combinations.

// Example 2:

// Input: candidates = [2,3,5], target = 8
// Output: [[2,2,2,2],[2,3,3],[3,5]]

// Example 3:

// Input: candidates = [2], target = 1
// Output: []

// *** Optimal Approach ***
// Approach : using backtracking
//           1. to produce all combinations we can use pick and not pick method
//           of backtracking
//           2. and base conditions would be if (ind == n) if(target == 0) push
//           temp return
//           3. and another would be for pick condiiton when arr[ind] > target

// code_start

class Solution {
  public:
    void backtrack(int i, vector<vector<int>> &ans, vector<int> &temp,
                   vector<int> &candidates, int target) {
        if (i == candidates.size()) {
            if (target == 0) {
                ans.push_back(temp);
            }
            return;
        }
        if (candidates[i] <= target) {
            temp.push_back(candidates[i]);
            backtrack(i, ans, temp, candidates, target - candidates[i]);
            temp.pop_back();
        }
        backtrack(i + 1, ans, temp, candidates, target);
    }

    vector<vector<int>> combinationSum(vector<int> &candidates, int target) {
        int n = candidates.size();
        vector<vector<int>> ans;
        vector<int> temp;
        backtrack(0, ans, temp, candidates, target);
        return ans;
    }
};

// code_end

// Time Complexity : O(2^t * n)
// Space Complexity : Variable (depends on the array)
