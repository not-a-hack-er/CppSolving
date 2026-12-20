class Solution {
public:
    int countHomogenous(string s) {
        int mod=1e9+7;
        long long ans=0;
        int cnt=1;
        for(int i=1;i<s.size();i++){
            if(s[i]==s[i-1]){
                cnt++;
            }else{
                ans+=(1LL*cnt*(cnt+1))/2;
                ans%=mod;
                cnt=1;
            }
        }
        ans+=(1LL*cnt*(cnt+1))/2;
        ans%=mod;
        return ans;
    }
};