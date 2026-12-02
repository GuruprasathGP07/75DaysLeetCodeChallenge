class Solution {
public:
    int rob(vector<int>& nums) {
        vector<int>dp(nums.size()+1,-1);
        return maxrob(0,nums,dp);
    }
    int maxrob(int i,vector<int>&nums,vector<int>&dp){
        if(i>=nums.size()) return 0;
        if(dp[i]!=-1) return dp[i];
        int rob=nums[i]+maxrob(i+2,nums,dp);
        int notrob=maxrob(i+1,nums,dp);
        return dp[i]=max(rob,notrob);
    }
};