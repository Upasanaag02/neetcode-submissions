class Solution {
public:
    int numDistinct(string s, string t) {
        int n=s.size();
        int m=t.size();
        vector<vector<int>>dp(n+1,vector<int>(m+1,0));
        for(int i=0;i<=n;i++){
            dp[i][0]=1;
        }
        for(int index1=1;index1<=n;index1++){
            for(int index2=1;index2<=m;index2++){
                if(s[index1-1]==t[index2-1]){
                      dp[index1][index2]=dp[index1-1][index2-1]+dp[index1-1][index2]; 
        }
        else{
            dp[index1][index2]=dp[index1-1][index2]; 
        }
            }
        }
        return dp[n][m];
    }
};
