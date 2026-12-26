class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> ans;
        vector<bool> mark(100,false);
        for(int i:bulbs){
            mark[i] = !mark[i];
        }
        for(int i=0;i<=100;i++){
            if(mark[i]==true){
                ans.push_back(i);
            }
        }
        return ans;
    }
};