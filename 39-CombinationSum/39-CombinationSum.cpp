// Last updated: 12/20/2026, 7:53:54 PM

class Solution {
public:
    vector<vector<int>> ans;
    vector<int> temp;

    void solve(vector<int>& candidates, int target, int index) {

        // Target reached
        if (target == 0) {
            ans.push_back(temp);
            return;
        }

        for (int i = index; i < candidates.size(); i++) {

            // If number is greater than target, skip
            if (candidates[i] > target) {
                continue;
            }

            // Select current number
            temp.push_back(candidates[i]);

            // Pass i because same number can be reused
            solve(candidates, target - candidates[i], i);

            // Backtrack
            temp.pop_back();
        }
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {

        sort(candidates.begin(), candidates.end());

        solve(candidates, target, 0);

        return ans;
    }
};
