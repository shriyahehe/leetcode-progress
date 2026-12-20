// Last updated: 12/20/2026, 7:53:13 PM

class Solution {
public:
    int climbStairs(int n, vector<int>& costs) {
        vector<int> dp(n + 1, INT_MAX);

        dp[0] = 0;

        for (int i = 1; i <= n; i++) {

            for (int j = 1; j <= 3; j++) {

                if (i - j >= 0) {

                    int jumpCost = j * j;
                    int totalCost = dp[i - j]
                                  + costs[i - 1]
                                  + jumpCost;

                    dp[i] = min(dp[i], totalCost);
                }
            }
        }

        return dp[n];
    }
};
