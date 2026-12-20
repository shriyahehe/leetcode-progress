// Last updated: 12/20/2026, 7:52:57 PM
class Solution {
    public:
    int countConsistent(vector<int>&nums) {
        int n=nums.size();
        int ans=0;
        for (int i=0; i<n;i++) {
            int mn=INT_MAX;
            int andVal=-1;
            
            for (int j=i; j<n; j++) {

                mn=min(mn, nums[j]);
                andVal &= nums[j];

                if (andVal==mn) {
                    ans++;
                }

            }
        }
        
        return ans;
    }
};