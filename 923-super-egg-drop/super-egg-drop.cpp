class Solution {
public:
    vector<vector<int>> dp;

    int solve(int e, int f) {
        if (f == 0 || f == 1)
            return f;

        if (e == 1)
            return f;

        if (dp[e][f] != -1)
            return dp[e][f];

        int mn = INT_MAX;

        int low = 1, high = f;

        while (low <= high) {
            int k = low + (high - low) / 2;

            int left = solve(e - 1, k - 1);
            int right = solve(e, f - k);

            int temp = 1 + max(left, right);

            mn = min(mn, temp);

            if (left > right) {
                high = k - 1;
            } else {
                low = k + 1;
            }
        }

        return dp[e][f] = mn;
    }

    int superEggDrop(int k, int n) {
        dp.assign(k + 1, vector<int>(n + 1, -1));

        return solve(k, n);
    }
};