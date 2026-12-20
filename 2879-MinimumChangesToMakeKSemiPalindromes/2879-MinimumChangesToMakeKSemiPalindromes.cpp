// Last updated: 12/20/2026, 7:53:31 PM


class Solution {
public:
int minimumChanges(string s, int k) {
int n = s.size();
const int INF = 1e9;

vector<vector<int>> cost(n, vector<int>(n, INF));

// Precompute minimum changes for every substring
for (int i = 0; i < n; i++) {
for (int j = i + 1; j < n; j++) {
int len = j - i + 1;

// Try every proper divisor
for (int d = 1; d < len; d++) {
if (len % d != 0)
continue;

int changes = 0;
int groupSize = len / d;

// Check palindrome in each group
for (int offset = 0; offset < d; offset++) {
int left = i + offset;
int right = left + (groupSize - 1) * d;

while (left < right) {
if (s[left] != s[right])
changes++;

left += d;
right -= d;
}
}

cost[i][j] = min(cost[i][j], changes);
}
}
}

// DP: dp[g][i] = minimum changes to divide
// first i characters into g substrings
vector<vector<int>> dp(k + 1, vector<int>(n + 1, INF));

dp[0][0] = 0;

for (int g = 1; g <= k; g++) {
for (int i = 2 * g; i <= n; i++) {

// Previous partition ends at j
for (int j = 2 * (g - 1); j <= i - 2; j++) {

if (dp[g - 1][j] == INF)
continue;

dp[g][i] = min(
dp[g][i],
dp[g - 1][j] + cost[j][i - 1]
);
}
}
}

return dp[k][n];
}
};
