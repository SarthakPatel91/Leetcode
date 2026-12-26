class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n = bulbs.size();

        unordered_map<int, int> mp;

        vector<int> ans;

        for (int i = 0; i < n; i++) {
            mp[bulbs[i]]++;
        }

        for (auto& p : mp) {
            if (p.second % 2 != 0)
                ans.push_back(p.first);
        }
        sort(ans.begin(), ans.end());

        return ans;
    }
};