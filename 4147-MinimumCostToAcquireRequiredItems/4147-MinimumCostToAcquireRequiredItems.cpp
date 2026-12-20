// Last updated: 12/20/2026, 7:53:09 PM

class Solution {
public:
    long long minimumCost(int cost1, int cost2, int costBoth, int need1, int need2) {
        long long ans = 0;

        int mini = min(need1, need2);
        int maxi = max(need1, need2);

        if (costBoth < cost1 + cost2) {
            ans += 1LL * mini * costBoth;

            if (need1 > need2) {
                ans += 1LL * (need1 - need2) * min(cost1, costBoth);
            }
            else {
                ans += 1LL * (need2 - need1) * min(cost2, costBoth);
            }
        }
        else {
            ans = 1LL * need1 * cost1 + 1LL * need2 * cost2;
        }

        return ans;
    }
};
