class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        int n = nums.size();

        vector<int> res(n, 0), ans;
        for(auto num : nums) res[num - 1]++;

        for(int i = 0; i < n; i++) if(!res[i]) ans.push_back(i + 1);

        return ans;
    }
};