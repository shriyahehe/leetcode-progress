// Last updated: 12/20/2026, 7:53:11 PM

class Solution {
public:
    int smallestUniqueSubarray(vector<int>& nums) {
        int n = nums.size();

        const long long mod1 = 1000000007;
        const long long mod2 = 1000000009;
        const long long base = 911382323;

        vector<long long> h1(n + 1, 0), h2(n + 1, 0);
        vector<long long> p1(n + 1, 1), p2(n + 1, 1);

        for (int i = 0; i < n; i++) {
            h1[i + 1] = (h1[i] * base + nums[i]) % mod1;
            h2[i + 1] = (h2[i] * base + nums[i]) % mod2;

            p1[i + 1] = (p1[i] * base) % mod1;
            p2[i + 1] = (p2[i] * base) % mod2;
        }

        auto check = [&](int len) {
            unordered_map<unsigned long long, int> freq;

            for (int i = 0; i + len <= n; i++) {
                long long x = (h1[i + len] -
                    h1[i] * p1[len] % mod1 + mod1) % mod1;

                long long y = (h2[i + len] -
                    h2[i] * p2[len] % mod2 + mod2) % mod2;

                unsigned long long key =
                    (static_cast<unsigned long long>(x) << 32) |
                    static_cast<unsigned long long>(y);

                freq[key]++;
            }

            for (auto &it : freq) {
                if (it.second == 1)
                    return true;
            }

            return false;
        };

        int low = 1, high = n;
        int ans = n;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            if (check(mid)) {
                ans = mid;
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }

        return ans;
    }
};
