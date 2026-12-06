class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> words;
        vector<vector<string>> res;
        for (string s : strs) {
            vector<int> count(26, 0);
            for (char c : s) {
                count[c - 'a']++;
            }

            string key = "";
            for (int n : count) {
                key += to_string(n) + ",";
            }

            words[key].push_back(s);
        }

        for (const auto& pair : words) {
            res.push_back(pair.second);
        }

        return res;

    }
};
