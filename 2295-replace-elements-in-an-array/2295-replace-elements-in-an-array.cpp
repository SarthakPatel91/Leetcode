class Solution {
public:
    vector<int> arrayChange(vector<int>& nums,
                            vector<vector<int>>& operations) {
        int n = nums.size();
        int m = operations.size();

        unordered_map<int, int> pos;

        for(int i=0;i<n;i++) {
            pos[nums[i]]=i;
        }

        for(int i=0;i<m;i++) {
            int num1=operations[i][0];
            int num2=operations[i][1];

            int idx=pos[num1];

            nums[idx]=num2;

            pos.erase(num1);
            pos[num2]=idx;
        }

        return nums;
    }
};