class Solution {
public:
    int countNumbersWithUniqueDigits(int n) {
        if (n == 0)
            return 1;

        int ans = 10;
        int cnt = 9;
        int num = 9;

        for (int i = 2; i <= n; i++) {
            cnt *= num;
            ans += cnt;
            num--;
        }

        return ans;
    }
};