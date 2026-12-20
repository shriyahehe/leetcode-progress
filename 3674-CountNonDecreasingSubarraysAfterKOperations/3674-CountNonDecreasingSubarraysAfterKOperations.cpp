// Last updated: 12/20/2026, 7:53:17 PM

class Solution {
public:
    long long countNonDecreasingSubarrays(vector<int>& nums, int k) {
        int n = nums.size();
        int LOG = 18;

        vector<long long> pref(n + 1, 0);

        for (int i = 0; i < n; i++) {
            pref[i + 1] = pref[i] + nums[i];
        }

        // Next greater element
        vector<int> nxt(n, n);
        stack<int> st;

        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && nums[st.top()] <= nums[i]) {
                st.pop();
            }

            if (!st.empty()) {
                nxt[i] = st.top();
            }

            st.push(i);
        }

        // Binary lifting
        vector<vector<int>> up(LOG, vector<int>(n + 1, n));
        vector<vector<long long>> val(LOG, vector<long long>(n + 1, 0));

        for (int i = 0; i < n; i++) {
            up[0][i] = nxt[i];
            val[0][i] = 1LL * (nxt[i] - i) * nums[i];
        }

        for (int j = 1; j < LOG; j++) {
            for (int i = 0; i < n; i++) {
                up[j][i] = up[j - 1][up[j - 1][i]];

                val[j][i] = val[j - 1][i] +
                            val[j - 1][up[j - 1][i]];
            }
        }

        // Calculate operations needed for [l, r]
        auto getCost = [&](int l, int r) {
            long long sum = 0;
            int cur = l;

            for (int j = LOG - 1; j >= 0; j--) {
                if (up[j][cur] <= r) {
                    sum += val[j][cur];
                    cur = up[j][cur];
                }
            }

            sum += 1LL * (r - cur + 1) * nums[cur];

            return sum - (pref[r + 1] - pref[l]);
        };

        long long ans = 0;

        // Binary search for every starting index
        for (int l = 0; l < n; l++) {
            int low = l;
            int high = n - 1;
            int best = l - 1;

            while (low <= high) {
                int mid = low + (high - low) / 2;

                if (getCost(l, mid) <= k) {
                    best = mid;
                    low = mid + 1;
                }
                else {
                    high = mid - 1;
                }
            }

            ans += best - l + 1;
        }

        return ans;
    }
};
