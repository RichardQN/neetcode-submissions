class Solution {
public:

    string encode(vector<string>& strs) {
        string res = "";
        for (string s : strs) {
            res += to_string(s.size());
            res.push_back('#');
            res.append(s);
        }
        return res;
    }

    vector<string> decode(string s) {
        int i = 0;
        vector<string> res;
        while (i < s.size()) {
            int j = i;
            while (s[j] != '#') {
                j++;
            }
            int len = stoi(s.substr(i, j-i));
            i = j + 1;
            j = i + len;
            string ad = s.substr(i, len);
            res.push_back(ad);
            i = j;
        }
        return res;
    }
};
