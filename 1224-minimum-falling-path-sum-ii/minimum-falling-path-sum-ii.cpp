// class Solution {
// public:
//     int solve(int i, int j, vector<vector<int>>& grid) {
//         int n = grid.size();
//         if(i == n - 1) {
//             return grid[i][j];
//         }
//         int ans = 1e9;
//         for(int k = 0; k < n; k++) {
//          if(k != j) {
//                 int down = grid[i][j] + solve(i + 1, k, grid);

//                 ans = min(ans, down);
//             }
//         }

//         return ans;
//     }

//     int minFallingPathSum(vector<vector<int>>& grid) {

//         int n = grid.size();
//         int ans = 1e9;

//         for(int j = 0; j < n; j++) {
//             ans = min(ans, solve(0, j, grid));
//         }

//         return ans;
//     }
// };

class Solution {
public:
    int solve(int i, int j, vector<vector<int>>& grid,
              vector<vector<int>>& dp) {

        int n = grid.size();

        if(i == n - 1) {
            return grid[i][j];
        }

        if(dp[i][j] != -2) {
            return dp[i][j];
        }

        int ans = 1e9;

        for(int k = 0; k < n; k++) {

            if(k != j) {
                int down = grid[i][j] + solve(i + 1, k, grid, dp);

                ans = min(ans, down);
            }
        }

        return dp[i][j] = ans;
    }

    int minFallingPathSum(vector<vector<int>>& grid) {

        int n = grid.size();

        vector<vector<int>> dp(n, vector<int>(n, -2));

        int ans = 1e9;

        for(int j = 0; j < n; j++) {
            ans = min(ans, solve(0, j, grid, dp));
        }

        return ans;
    }
};

// class Solution {
// public:
//     int minFallingPathSum(vector<vector<int>>& grid) {

//         int n = grid.size();

//         vector<vector<int>> dp(n, vector<int>(n, 0));

//         // Base case
//         for(int j = 0; j < n; j++) {
//             dp[n-1][j] = grid[n-1][j];
//         }

//         // Remaining cases
//         for(int i = n-2; i >= 0; i--) {

//             for(int j = 0; j < n; j++) {

//                 int ans = 1e9;

//                 for(int k = 0; k < n; k++) {

//                     if(k != j) {
//                         int down = grid[i][j] + dp[i+1][k];

//                         ans = min(ans, down);
//                     }
//                 }

//                 dp[i][j] = ans;
//             }
//         }

//         int ans = 1e9;

//         for(int j = 0; j < n; j++) {
//             ans = min(ans, dp[0][j]);
//         }

//         return ans;
//     }
// };