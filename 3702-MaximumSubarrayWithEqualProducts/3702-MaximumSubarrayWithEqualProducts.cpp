// Last updated: 12/20/2026, 7:53:15 PM

class Solution {
public:
    int maxLength(vector<int>& nums) {
        int n = nums.size();
        int ans = 0;

        for (int i = 0; i < n; i++) {
            long long prod = 1;
            int g = 0;
            int l = 1;

            for (int j = i; j < n; j++) {
                prod *= nums[j];

                g = gcd(g, nums[j]);
                l = lcm(l, nums[j]);

                if (prod > 25200) {
                    break;
                }

                if (prod == 1LL * l * g) {
                    ans = max(ans, j - i + 1);
                }
            }
        }

        return ans;
    }
};
