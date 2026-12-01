class Solution {
public:
    char findTheDifference(string s, string t) {
    unordered_map<int, int> count;

    for (int c : s){
        count[c]++;
    }    
    for (int c : t){
        count[c]--;
        if(count[c] == 0){
        count.erase(c); 
        }
    } return count.begin()->first;
    }
};