class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s(nums.begin(), nums.end());
        int res = 0;
        for (int n : nums) {
            if (!(s.contains(n-1))) {
                int len = 1;
                while (s.contains(n + len)) {
                    len++;
                }
                res = max(res, len);
            }
        }
        return res;
    }
};
