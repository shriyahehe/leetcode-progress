// Last updated: 12/20/2026, 7:53:53 PM

class Solution {
public:
    vector<vector<int>> ans;
    vector<int> temp;

    void solve(vector<int>& candidates, int target, int index) {

        if (target == 0) {
            ans.push_back(temp);
            return;
        }

        for (int i = index; i < candidates.size(); i++) {

            // Skip duplicates
            if (i > index && candidates[i] == candidates[i - 1]) {
                continue;
            }

            // No need to explore larger numbers
            if (candidates[i] > target) {
                break;
            }

            // Select the current number
            temp.push_back(candidates[i]);

            // Move to next index because each number
            // can only be used once
            solve(candidates, target - candidates[i], i + 1);

            // Backtrack
            temp.pop_back();
        }
    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {

        sort(candidates.begin(), candidates.end());

        solve(candidates, target, 0);

        return ans;
    }
};
