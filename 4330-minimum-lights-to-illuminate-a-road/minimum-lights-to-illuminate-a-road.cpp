class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int> cover(n+1,0);

        for(int i=0;i<n;i++){
            if(lights[i]>0){
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);
                cover[l]++;
                cover[r+1]--;
            }
        }

        for(int i=1;i<n;i++)
            cover[i]+=cover[i-1];

        int ans=0;
        int i=0;
        while(i<n){
            if(cover[i]>0){
                i++;
                continue;
            }
            ans++;
            i+=3;
        }
        return ans;
    }
};