class Solution {
public:
    string decodeString(string s) {
        std::stack<int> count;
        std::stack<string> subString;
        std::string res = "";
        int num;
        for(auto& token:s){
            if(token >= '0' && token <= '9'){
               num = num*10 + token - '0';
            }
            else if(token == '['){
                count.push(num);
                subString.push(res);
                num = 0;
                res = "";
            }
            else if(token == ']'){
                int cnt = count.top();
                count.pop();
                std::string str = res;
                res = subString.top();
                subString.pop();
                for(int i= 0; i < cnt; i++){
                    res += str;
                }
            }else{
                res += token;
            }
        }
        return res;
    }
};