// 40. Combination Sum II

// Medium    likes: 12594    dislikes: 399    Solve it    Link    Solution

// Given a collection of candidate numbers (candidates) and a target number
// (target), find all unique combinations in candidates where the candidate
// numbers sum to target.

// Each number in candidates may only be used once in the combination.

// Note: The solution set must not contain duplicate combinations.

// Example 1:

// Input: candidates = [10,1,2,7,6,1,5], target = 8
// Output:
// [
// [1,1,6],
// [1,2,5],
// [1,7],
// [2,6]
// ]

// Example 2:

// Input: candidates = [2,5,2,1,2], target = 5
// Output:
// [
// [1,2,2],
// [5]
// ]

// code_start

class Solution {
  public:
    void backtrack(vector<vector<int>> &res, vector<int> &temp,
                   vector<int> &candidates, int target, int ind) {
        if (target == 0) {
            res.push_back(temp);
            return;
        }

        for (int i = ind; i < candidates.size(); i++) {
            if (i > ind && candidates[i] == candidates[i - 1])
                continue;
            if (candidates[i] > target)
                break;
            temp.push_back(candidates[i]);
            backtrack(res, temp, candidates, target - candidates[i], i + 1);
            temp.pop_back();
        }
    }

    vector<vector<int>> combinationSum2(vector<int> &candidates, int target) {
        sort(candidates.begin(), candidates.end());
        vector<vector<int>> res;
        vector<int> temp;
        backtrack(res, temp, candidates, target, 0);
        return res;
    }
};

// code_end

// Time Complexity : O(2^n * k)
// Space Complexity : O(k * x)
