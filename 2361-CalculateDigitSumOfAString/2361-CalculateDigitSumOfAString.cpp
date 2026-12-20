// Last updated: 12/20/2026, 7:53:35 PM




#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
string digitSum(string s, int k) {
while (s.length() > k) {
string ans = "";

for (int i = 0; i < s.length(); i += k) {
int sum = 0;

for (int j = i; j < min(i + k, (int)s.length()); j++) {
sum += s[j] - '0';
}

ans += to_string(sum);
}

s = ans;
}

return s;
}
};



