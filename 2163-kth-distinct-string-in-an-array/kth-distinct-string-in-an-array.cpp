class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        map<string,int> freq;
        for(string x:arr){
            freq[x]++;
        }
        for(string x:arr){
            if(freq[x]==1){
                k--;
                if(k==0)
                    return x;
            }
        }
        return "";
    }
};