// Last updated: 12/20/2026, 7:54:15 PM

class Solution {
public:
    vector<string> letterCombinations(string digits) {

        if (digits.empty()) {
            return {};
        }

        vector<string> mp = {
            "", "", "abc", "def", "ghi",
            "jkl", "mno", "pqrs", "tuv", "wxyz"
        };

        vector<string> ans;
        string temp = "";

        function<void(int)> solve = [&](int index) {

            // All digits processed
            if (index == digits.size()) {
                ans.push_back(temp);
                return;
            }

            // Get letters for current digit
            string letters = mp[digits[index] - '0'];

            for (char ch : letters) {

                temp.push_back(ch);

                solve(index + 1);

                // Backtrack
                temp.pop_back();
            }
        };

        solve(0);

        return ans;
    }
};
