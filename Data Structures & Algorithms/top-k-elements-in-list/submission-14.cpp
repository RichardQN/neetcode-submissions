class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<vector<int>> freqMap(nums.size()+1);
        unordered_map<int, int> count;

        for (int n : nums) {
            count[n]++;
        }

        for (const auto& pair : count) {
            freqMap[pair.second].push_back(pair.first);
        }

        vector<int> res;
        for (int i = freqMap.size() - 1; i >= 0; i--) {
            for (int n : freqMap[i]) {
                res.push_back(n);
            }
            if (res.size() == k) {
                return res;
            }
        }
        return res;
    }
};
