// Last updated: 12/20/2026, 7:53:05 PM
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int dist(int a, int b) {
        int d = abs(a - b);
        return min(d, 10 - d);
    }

    int minRotations(int n, string s) {
        vector<int> left(n);
        vector<int> right(n);

        // Cost of dialing normally up to each position
        left[0] = dist(0, s[0] - '0');

        for (int i = 1; i < n; i++) {
            left[i] = left[i - 1] +
                      dist(s[i - 1] - '0', s[i] - '0');
        }

        // Cost of moving through the suffix
        right[n - 1] = 0;

        for (int i = n - 2; i >= 0; i--) {
            right[i] = right[i + 1] +
                       dist(s[i] - '0', s[i + 1] - '0');
        }

        // Option 1: don't reverse
        int ans = left[n - 1];

        // Option 2: reverse suffix starting at i
        for (int i = 0; i < n; i++) {
            int cost;

            if (i == 0) {
                // Reverse the entire string
                cost = dist(0, s[n - 1] - '0') + right[0];
            } 
            else {
                // Dial s[0] ... s[i-1]
                // Then jump to s[n-1]
                // Then dial the reversed suffix
                cost = left[i - 1]
                     + dist(s[i - 1] - '0', s[n - 1] - '0')
                     + right[i];
            }

            ans = min(ans, cost);
        }

        return ans;
    }
};