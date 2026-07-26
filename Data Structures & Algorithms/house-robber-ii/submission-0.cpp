class Solution {
public:
    int f(int n,vector<int>&nums,vector<int>&dp){
        if(n==0){return nums[0];}
        if(n<0){return 0;}
        if(dp[n]!=-1){return dp[n];}
        int pick=nums[n]+f(n-2,nums,dp);
        int not_pick=f(n-1,nums,dp);
        return dp[n]=max(pick,not_pick);
    }
    int rob(vector<int>& nums) {
        int n=nums.size();
        if(n==1){return nums[0];}
        vector<int> dp1(n+1,-1);
        vector<int> dp2(n+1,-1);
        vector<int>temp;
        for(int i=1;i<n;i++){temp.push_back(nums[i]);}
        int ans=max(f(n-2,nums,dp1),f(n-2,temp,dp2));
        return ans;
    }
};