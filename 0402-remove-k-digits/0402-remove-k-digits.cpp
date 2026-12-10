class Solution {
    void makeValid(string& s) {
        if (s.empty()) {
            s += '0';
            return;
        }
        // we don't want to remove the last digit
        const int limit = s.size() - 1;
        int i = 0;
        while (i < limit && s[i] == '0') i++;
        s.erase(0, i);
    }

public:
    string removeKdigits(const string& num, int k) {
        const int len = num.size();
        string st(len, 0);
        int j = 0;
        st.reserve(len);
        for (int i = 0; i < len; i++) {
            while (k > 0 && j > 0 && num[i] < st[j - 1]) {
                j--;
                k--;
            }
            st[j++] = num[i];
        }
        j -= k;
        st.resize(j);
        makeValid(st);
        return st;
    }
};