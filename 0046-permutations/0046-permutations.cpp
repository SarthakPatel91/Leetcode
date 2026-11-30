class Solution {
public:
    void solve( vector<int>& nums, vector<bool>& used, vector<int>& ds,
               vector<vector<int>>& ans) {
        if (ds.size() == nums.size()) {
            ans.push_back(ds);
            return;
        }

        for (int i = 0; i < nums.size(); i++) {
            if (used[i])
                continue;

            // take
            used[i] = true;
            ds.push_back(nums[i]);
            solve( nums, used, ds, ans);

            // not take
            used[i] = false;
            ds.pop_back();
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        int n = nums.size();
        vector<int> ds;
        vector<vector<int>> ans;
        vector<bool> used(n, false);

        solve( nums, used, ds, ans);

        return ans;
    }
};