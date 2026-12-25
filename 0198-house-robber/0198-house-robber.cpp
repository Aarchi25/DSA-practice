class Solution {
public:
    int solve(vector<int>& nums, int i,vector<int>&dp) {
        if (i==0) return nums[i];
        if(i<0)
            return 0;
        if(dp[i]!=-1) return dp[i];

        // Option 1: Rob current house
        int rob = nums[i] + solve(nums, i-2,dp);

        // Option 2: Skip current house
        int skip = solve(nums, i - 1,dp);

        return dp[i]=max(rob, skip);
    }

    int rob(vector<int>& nums) {
        int n=nums.size();
        vector<int>dp(n+1,-1);
        return solve(nums, n-1,dp);
    }
};