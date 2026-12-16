class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char, int> freq;
        for(auto ch : s){
            freq[ch]+=1;
        }
        vector<pair<int, char>> v;
        string ans="";
        for(auto it : freq){
            v.push_back({it.second, it.first});
        }

        sort(v.begin(), v.end());

        for(int i=v.size()-1; i>=0; i--){
            if(v[i].first>0) ans+=string( v[i].first,v[i].second);
            else break;
        }

        return ans;
    }
};