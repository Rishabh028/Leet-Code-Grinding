class Solution {
public:
    char findTheDifference(string s, string t) {
        int n1 = s.size();
        int n2 = t.size();
        int sum1 = 0;
        int sum2 = 0;
        for (int i = 0; i < n1; i++){
            sum1=sum1 + s[i];
        }
        for (int i = 0; i < n2; i++){
            sum2 = sum2 + t[i];
        }
        char ans = sum2 - sum1;
        return ans;
    }
};