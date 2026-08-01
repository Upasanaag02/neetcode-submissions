class Solution {
public:
    vector<vector<int>> generate(int numRows) {

        vector<vector<int>> dp(numRows, vector<int>(numRows, 0));

        vector<vector<int>> ans;

        dp[0][0] = 1;
        ans.push_back({1});

        for (int i = 1; i < numRows; i++) {

            dp[i][0] = 1;
            dp[i][i] = 1;

            for (int j = 1; j < i; j++) {
                dp[i][j] = dp[i-1][j-1] + dp[i-1][j];
            }

            vector<int> sub;

            for (int j = 0; j <= i; j++)
                sub.push_back(dp[i][j]);

            ans.push_back(sub);
        }

        return ans;
    }
};