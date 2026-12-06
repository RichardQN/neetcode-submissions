class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char, int> st;
        unordered_map<char, int> tt;

        for (char c : s) {
            st[c-'a']++;
        }
        for (char c : t) {
            tt[c-'a']++;
        }

        if (st == tt) {
            return true;
        } else {
            return false;
        }
    }
};
