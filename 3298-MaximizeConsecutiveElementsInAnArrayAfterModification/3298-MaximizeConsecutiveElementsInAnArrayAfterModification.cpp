// Last updated: 12/20/2026, 7:53:27 PM




class Solution {
public:
int maxSelectedElements(vector<int>& nums) {

sort(nums.begin(), nums.end());

unordered_map<int, int> dp;

int ans = 0;

for (int x : nums) {

// Store the previous state
int old = dp[x];

// Option 1: Keep x unchanged
dp[x] = max(dp[x], dp[x - 1] + 1);

// Option 2: Increase x by 1
dp[x + 1] = max(dp[x + 1], old + 1);

// Update answer
ans = max(ans, max(dp[x], dp[x + 1]));
}

return ans;
}
};
