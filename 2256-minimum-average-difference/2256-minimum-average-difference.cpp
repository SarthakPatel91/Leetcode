class Solution {
public:
    typedef long long ll;
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<ll> prefix(n);

        prefix[0] = nums[0];

        for (int i = 1; i < n; i++) {
            prefix[i] = prefix[i - 1] + nums[i];
        }

        ll totalsum = prefix[n - 1];
        int ans = INT_MAX;

        int idx;

        for (int i = 0; i < n; i++) {
            int avgDiff;

            if (i != n - 1)
                avgDiff = abs(prefix[i] / (i + 1) -
                              (totalsum - prefix[i]) / (n - i - 1));
            else
                avgDiff = prefix[i] / n;

            if (ans > avgDiff) {
                ans = avgDiff;
                idx = i;
            }
        }

        return idx;
    }
};