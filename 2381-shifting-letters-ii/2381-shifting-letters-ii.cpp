
class Solution {
public:
    string shiftingLetters(string s, vector<vector<int>>& shifts) {
        int n = s.size();
        vector<int> diff(n + 1, 0);

        for (int i = 0; i < shifts.size(); i++) {
            int start = shifts[i][0];
            int end = shifts[i][1];
            int dir = shifts[i][2];

            int val = (dir == 1) ? 1 : -1;

            diff[start] += val;
            diff[end + 1] -= val;
        }

        int sum = 0;

        for (int i = 0; i < n; i++) {
            sum += diff[i];

            int shift = ((sum % 26) + 26) % 26;

            s[i] = 'a' + (s[i] - 'a' + shift) % 26;
        }

        return s;
    }
};
