// Last updated: 12/20/2026, 7:52:59 PM

class Solution {
public:
    long long maxDifference(vector<int>& nums) {
        int n=nums.size();
        long long nextOne = 0;
        long long nextTwo = 0;

        for (int i=n-1; i>=0; i--) {
            long long current = nums[i];

            if (nums[i] % 3 == 0)
                current -= nextOne;
            else
                current += nextOne;

            if (i+ 1 < n) {
                long long sum = nums[i] + nums[i+ 1];

                long long option = sum;

                if (sum % 3 == 0)
                    option -= nextTwo;
                else
                    option += nextTwo;

                current = max(current, option);
            }

            nextTwo = nextOne;
            nextOne = current;
        }

        return nextOne;
    }
};



