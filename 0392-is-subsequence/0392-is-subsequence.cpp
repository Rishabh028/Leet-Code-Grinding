class Solution {
public:
    bool isSubsequence(string s, string t) {
        if (s.empty()) return true;
        size_t idx = 0;
        for (char c : t) {

            if (s[idx] == c && ++idx == s.size()) return true;
        }
        return false;
    }
};