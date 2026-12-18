// class Solution {
// public:
//     int solve(int i, int j, vector<vector<int>>& grid) {

//         int n = grid.size();

//         if(i == n - 1) {
//             return grid[i][j];
//         }

//         int ans = 1e9;

//         for(int k = 0; k < n; k++) {

//             if(k != j) {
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
    int minFallingPathSum(vector<vector<int>>& grid) {

        int n = grid.size();

        vector<vector<int>> dp(n, vector<int>(n, 0));

        for(int j = 0; j < n; j++) {
            dp[n-1][j] = grid[n-1][j];
        }

        for(int i = n-2; i >= 0; i--) {

            for(int j = 0; j < n; j++) {

                int ans = 1e9;

                for(int k = 0; k < n; k++) {

                    if(k != j) {
                        int down = grid[i][j] + dp[i+1][k];

                        ans = min(ans, down);
                    }
                }

                dp[i][j] = ans;
            }
        }

        int ans = 1e9;

        for(int j = 0; j < n; j++) {
            ans = min(ans, dp[0][j]);
        }

        return ans;
    }
};

// class Solution {
// public:
//     int n;
//     int m;
//     int solve(int i,int j,vector<vector<int>>& grid, vector<vector<int>>&dp){
//         if(j<0 || j>=n) return INT_MAX;
//         if(i==m-1) return grid[i][j];
//         if(dp[i][j]!=-2){
//             return dp[i][j];
//         }
//         int ans=INT_MAX;
//         for(int col=0;col<n;col++){
//             if(j==col) continue;
//             ans=min(ans,solve(i+1,col,grid,dp));
//         }
      
//         return dp[i][j]=grid[i][j]+ans;
//     }
//     int minFallingPathSum(vector<vector<int>>& grid) {
//        int ans = INT_MAX;
//        n=grid[0].size();
//        m=grid.size();
//        vector<vector<int>> dp(m,vector<int>(n,-2));
//        for(int j=0;j<n;j++){
//         ans= min(ans,solve(0,j,grid,dp));
//        } 
//        return ans;
//     }
// };


// // class Solution {
// // public:
// //     int n, m;
// //     vector<int> mini1, mini2, idx;

// //     int solve(int i, int j, vector<vector<int>>& grid,
// //               vector<vector<int>>& dp) {

// //         if(i == m-1) return grid[i][j];

// //         if(dp[i][j] != -1) {
// //             return dp[i][j];
// //         }

// //         int next;

// //         if(j == idx[i+1]) {
// //             next = mini2[i+1];
// //         }
// //         else {
// //             next = mini1[i+1];
// //         }

// //         return dp[i][j] = grid[i][j] + next;
// //     }

// //     int minFallingPathSum(vector<vector<int>>& grid) {

// //         m = grid.size();
// //         n = grid[0].size();

// //         mini1.resize(m);
// //         mini2.resize(m);
// //         idx.resize(m);

// //         vector<vector<int>> dp(m, vector<int>(n, -1));

// //         for(int j = 0; j < n; j++) {
// //             dp[m-1][j] = grid[m-1][j];
// //         }

// //         for(int i = m-1; i >= 0; i--) {

// //             int first = INT_MAX;
// //             int second = INT_MAX;
// //             int index = -1;

// //             for(int j = 0; j < n; j++) {

// //                 if(dp[i][j] < first) {
// //                     second = first;
// //                     first = dp[i][j];
// //                     index = j;
// //                 }
// //                 else if(dp[i][j] < second) {
// //                     second = dp[i][j];
// //                 }
// //             }

// //             mini1[i] = first;
// //             mini2[i] = second;
// //             idx[i] = index;

// //             if(i > 0) {
// //                 for(int j = 0; j < n; j++) {
// //                     solve(i-1, j, grid, dp);
// //                 }
// //             }
// //         }

// //         return mini1[0];
// //     }
// // };