class Solution {
public:
    vector<pair<int,int>> temp;
    Solution(vector<int>& nums) {
        for (int i = 0;i<nums.size();i++) {
            temp.push_back(make_pair(nums[i],i));
        }
        sort(temp.begin(), temp.end());
    }
    
    int pick(int target) {
        auto l = lower_bound(temp.begin(), temp.end(), make_pair(target, -1));
        auto r = upper_bound(temp.begin(), temp.end(), make_pair(target, temp.size()));
        return temp[rand()%(int)((r-temp.begin())-(l-temp.begin()))+(l-temp.begin())].second;
    }
};

/**
 * Your Solution object will be instantiated and called as such:
 * Solution* obj = new Solution(nums);
 * int param_1 = obj->pick(target);
 */
/**
 * Your Solution object will be instantiated and called as such:
 * Solution* obj = new Solution(nums);
 * int param_1 = obj->pick(target);
 */