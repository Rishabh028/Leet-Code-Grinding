class Solution {
public:
typedef pair<char,int> p;
    string frequencySort(string s) {
        vector<p>mpp(123) ;
       for(char &ch:s){
        int freq=mpp[ch].second;
        mpp[ch]={ch,freq+1};
       }
       auto cmp= [&](p &p1,p &p2){
        return p1.second>p2.second ;
       };
       sort(mpp.begin(),mpp.end(),cmp);
       s.clear();
       for(int i=0;i<123;i++){
        if(mpp[i].second>0){
            string temp=string(mpp[i].second,mpp[i].first);
            s+=temp ;
        }
       }
       return s ;
    }
};