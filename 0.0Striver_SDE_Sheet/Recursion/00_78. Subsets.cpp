#include <bits/stdc++.h>
using namespace std;


class Solution {
    void helper(int i, int n, vector<int>& nums, vector<int>& subset,
                vector<vector<int>>& ans) {
        if (i == n) {
            ans.push_back(subset);
            return;
        }

        // pick
        subset.push_back(nums[i]);
        helper(i + 1, n, nums, subset, ans);
        subset.pop_back(); // backtrack

        // skip
        helper(i + 1, n, nums, subset, ans);
    }

public:
    vector<vector<int>> subsets(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> ans;
        vector<int> subset;
        helper(0, n, nums, subset, ans);
        return ans;
    }
};