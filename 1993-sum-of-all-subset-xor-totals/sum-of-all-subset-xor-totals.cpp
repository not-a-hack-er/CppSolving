class Solution {
public:
    int ans=0;
    void solve(int i,vector<int>& nums,int xr){
        if(i==nums.size()){
            ans+=xr;
            return;
        }
        solve(i+1,nums,xr^nums[i]);
        solve(i+1,nums,xr);
    }
    int subsetXORSum(vector<int>& nums) {
        ans=0;
        solve(0,nums,0);
        return ans;
    }
};