// Last updated: 12/20/2026, 7:53:03 PM
class Solution {
public:
    int minRange(int a, int b, int c) {
        int mini=min(a, min(b,c));
        int maxi=max(a, max(b,c));

        int sum=a + b + c - maxi;

        if (maxi>sum){
            maxi=sum;
        }
        return maxi-mini;
    
    }
};