// Last updated: 12/20/2026, 7:53:47 PM

class Solution {
public:
    string getPermutation(int n, int k) {
        vector<int> nums;
        int fact = 1;

        for (int i = 1; i < n; i++) {
            fact *= i;
        }

        for (int i = 1; i <= n; i++) {
            nums.push_back(i);
        }

        k--;

        string ans = "";

        while (n > 0) {
            int index = k / fact;

            ans += to_string(nums[index]);

            nums.erase(nums.begin() + index);

            k %= fact;

            n--;

            if (n > 0) {
                fact /= n;
            }
        }

        return ans;
    }
};
