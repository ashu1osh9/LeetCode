class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& grid) {

        int n = grid[0].size();
        int m = grid.size();

        vector<vector<int>> dp(m, vector<int>(n, 0));

        // Base condition
        for(int j = 0; j < n; j++) {
            dp[m-1][j] = grid[m-1][j];
        }

        // Remaining conditions
        for(int i = m-2; i >= 0; i--) {

            for(int j = 0; j < n; j++) {

                int ans = INT_MAX;

                for(int col = 0; col < n; col++) {

                    if(j == col) continue;

                    ans = min(ans, dp[i+1][col]);
                }

                dp[i][j] = grid[i][j] + ans;
            }
        }

        int ans = INT_MAX;

        for(int j = 0; j < n; j++) {
            ans = min(ans, dp[0][j]);
        }

        return ans;
    }
};