class Solution {
public:
   
    int rob(vector<int>& nums) {
        int n=nums.size();
        vector<int>dp(n,0);
        dp[0]=nums[0];
        int neg=0;
        for(int i=1;i<n;i++){
            int rob=nums[i]; if(i>1) rob+=dp[i-2];
            int skip=dp[i-1];
            dp[i]=max(rob,skip);
        }
        return dp[n-1];
    }
};