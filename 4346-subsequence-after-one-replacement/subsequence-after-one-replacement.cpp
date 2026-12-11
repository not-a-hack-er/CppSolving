class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
                 int ns = s.size();
        int nt = t.size();

        int noRep = 0; 
        int oneRep = 0; 
        for (int i = 0; i < nt; i++) {
            int next = oneRep;
            if (oneRep < ns && s[oneRep] == t[i])
                next = oneRep + 1;
            if (noRep < ns)
                next = max(next, noRep + 1);
            oneRep = next;
            if (noRep < ns && s[noRep] == t[i])
                noRep++;
        }

        return oneRep >= ns;
    }
};