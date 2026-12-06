class Solution {
public:
    int maxRotateFunction(vector<int>& a) {
        int n=a.size();
        int s=0;
        int prev=0;
        for(int i=0;i<n;i++){
            prev+=(a[i]*i);
            s+=a[i];
        }
        int idx=n-1;
        int ans=prev;
        for(int i=1;i<n;i++){
            int x=s-a[idx]-(n-1)*a[idx];
            prev=prev+x;
            idx--;
            ans=max(ans,prev);
        }
        return ans;


    }
};