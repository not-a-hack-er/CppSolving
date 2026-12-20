class Solution {
public:
    int maxPower(string s) {
        int n=s.size();
        int cnt=0;
        int ans=INT_MIN;
        for(int i=1;i<=n;i++){
            if(s[i]==s[i-1]){
                cnt++;
            }else{
                ans=max(ans,cnt);
                cnt=0;
            }
        }
        return ans+1;
    }
};