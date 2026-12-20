// Last updated: 12/20/2026, 7:53:07 PM
class Solution {
public:
    int minRotations(string s) {
        int current = 0;
        int rotations = 0;

        for (char c : s) {
            int target = c - '0';

            int diff = abs(current - target);

            rotations += min(diff, 10 - diff);

            current = target;
        }

        return rotations;
    }
};