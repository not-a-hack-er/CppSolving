class Solution {
public:
    int secondHighest(string s) {
        int n=s.size();
        set<int> ans;
        for(char c:s){
            if(isdigit(c))
                ans.insert(c-'0');
        }
        if(ans.size()<2)
            return -1;

        auto it=ans.rbegin();
        it++;
        
        return *it;
    }
};