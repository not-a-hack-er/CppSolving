class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);

        for (int i = 0; i < s.size(); i++) {
            freq[s[i] - 'a']++;
        }

        sort(freq.rbegin(), freq.rend());

        int ans = 0;

        for (int i = k; i < 26; i++) {
            ans += freq[i];
        }

        return ans;
    }
};