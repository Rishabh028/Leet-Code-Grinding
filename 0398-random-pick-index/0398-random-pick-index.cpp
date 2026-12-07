class Solution {
public:

    vector<int> original;

    Solution(vector<int>& nums) {
        original = nums;
    }
    
    int pick(int target) {
        int n = original.size();
        int idx = rand() % n;

        while( original[idx] != target ){
            idx = rand() % n;
        }

        return idx;
    }
};