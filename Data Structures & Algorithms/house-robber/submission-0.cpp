class Solution {
public:
    int f(int n,vector<int>&nums,vector<int>&dp){
        if(n==0){return nums[0];}
        if(n<0){return 0;}
        if(dp[n]!=0){return dp[n];}
        int pick=nums[n]+f(n-2,nums,dp);
        int not_pick=f(n-1,nums,dp);
        return dp[n]=max(pick,not_pick);
    }
    int rob(vector<int>& nums) {
        int n=nums.size();
        vector<int> dp(n+1,0);
        int ans=f(n-1,nums,dp);
        return ans;
    }
};
