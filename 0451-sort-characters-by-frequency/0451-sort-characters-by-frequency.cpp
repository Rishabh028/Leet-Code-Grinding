class Solution {
public:
    static bool custom(pair<int,char>& a, pair<int,char>& b) {
        if (a.first == b.first)
            return a.second < b.second; // optional lexicographic order
        return a.first > b.first;       // higher frequency first
    }

    string frequencySort(string s) {
        unordered_map<char, int> mp;
        for (char c : s) mp[c]++;

        vector<pair<int,char>> res;
        for (auto &it : mp)
            res.push_back({it.second, it.first});

        sort(res.begin(), res.end(), custom);

        string ans;
        for (auto &p : res) {
            ans.append(p.first, p.second); // append char freq times
        }
        return ans;
    }
};