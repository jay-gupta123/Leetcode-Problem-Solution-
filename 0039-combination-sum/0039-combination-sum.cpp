class Solution {
public:
    void total(vector<int>& nums, int k, int idx, int n,
               vector<int> temp, vector<vector<int>>& ans, int sum) {

        if (sum > k) return;

        if (idx == n) {
            if (sum == k) {
                ans.push_back(temp);
            }
            return;
        }

        // Not take case
        total(nums, k, idx + 1, n, temp, ans, sum);

        // Take case
        sum += nums[idx];
        temp.push_back(nums[idx]);

        total(nums, k, idx, n, temp, ans, sum);

        temp.pop_back();
    }

    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<int>> ans;
        vector<int> temp;
        int sum = 0;

        total(nums, target, 0, nums.size(), temp, ans, sum);

        return ans;
    }
};