class Solution {
public:
    typedef long long ll;
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        ll prefix = 0;
        ll totalsum = 0;

        for (int i = 0; i < n; i++)
            totalsum += nums[i];

        int ans = INT_MAX;

        int idx;

        for (int i = 0; i < n; i++) {
            prefix += nums[i];

            int avgDiff;

            if (i != n - 1)
                avgDiff =
                    abs(prefix / (i + 1) - (totalsum - prefix) / (n - i - 1));
            else
                avgDiff = prefix / n;

            if (ans > avgDiff) {
                ans = avgDiff;
                idx = i;
            }
        }

        return idx;
    }
};