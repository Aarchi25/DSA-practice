class Solution {
public:
 int maximumNonAdjacentSum(vector<int>& nums) {
        int n=nums.size();
        
        int prev=nums[0],prev2=0;
        for(int i=1;i<n;i++){
            int rob=nums[i]; if(i>1) rob+=prev2;
            int skip=prev;
            int curi=max(rob,skip);
            prev2=prev;
            prev=curi;
        }
        return prev;
    }
    int rob(vector<int>& nums) {
        vector<int>temp1,temp2;
        int n=nums.size();
        if(n==1) return nums[0];
        for(int i=0;i<n;i++){
            if(i!=0) temp1.push_back(nums[i]);
            if(i!=n-1) temp2.push_back(nums[i]);

        }
        return max(maximumNonAdjacentSum(temp1),maximumNonAdjacentSum(temp2));
    }
};