class Solution {
public:
   
    int rob(vector<int>& nums) {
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
};