// Last updated: 12/20/2026, 7:53:37 PM

class Solution {
public:
    bool checkString(string s) {
        for (int i = 0; i < s.length() - 1; i++) {
            if (s[i] == 'b' && s[i + 1] == 'a') {
                return false;
            }
        }
        return true;
    }
};
