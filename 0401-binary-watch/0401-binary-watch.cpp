class Solution {
public:
    int nextComb (int x) {
        int c=x&-x, r=x+c;
        int res=(((r^x)/c)>>2)|r;
        return res;
    }
    string toTime (int x) {
        int h=0,m=0,cur=1;
        string res="";
        for (int i=0; i<6; ++i) {
            if (x&1) m+=cur;
            cur<<=1; x>>=1;
        } cur=1;
        for (int i=0; i<4; ++i) {
            if (x&1) h+=cur;
            cur<<=1; x>>=1;
        }
        res+=to_string(h)+":";
        if (m<10) res+="0";
        res+=to_string(m);
        return res;
    }
    vector<string> readBinaryWatch(int turnedOn) {
        const int lim=1<<10;
        vector<string> res;
        if (turnedOn==0) return {"0:00"};
        for (int mask=(1<<turnedOn)-1; mask<lim;) {
            int h=mask>>6,m=mask&((1<<6)-1);
            if (h<12 && m<60) res.push_back(toTime(mask));
            mask=nextComb(mask);
        }
        return res;
    }
};