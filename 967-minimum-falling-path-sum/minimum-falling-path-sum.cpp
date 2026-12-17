// class Solution {
// public:
//     int solve(int i, int j, vector<vector<int>>& matrix) {

//         int n = matrix.size();

//         if(j < 0 || j >= n) return 1e9;

//         if(i == n-1) return matrix[i][j];

//         int down = matrix[i][j] + solve(i+1, j, matrix);

//         int left = matrix[i][j] + solve(i+1, j-1, matrix);

//         int right = matrix[i][j] + solve(i+1, j+1, matrix);

//         return min({down, left, right});
//     }

//     int minFallingPathSum(vector<vector<int>>& matrix) {

//         int n = matrix.size();

//         int ans = INT_MAX;

//         for(int j = n-1; j >= 0; j--) {
//             ans = min(ans, solve(0, j, matrix));
//         }

//         return ans;
//     }
// };

// tabulation 


// Base case, inner loop aur answer — Forward (0 → n-1)

// class Solution {
// public:
//     int minFallingPathSum(vector<vector<int>>& matrix) {

//         int n = matrix.size();
//         vector<vector<int>> dp(n, vector<int>(n, 0));

//         for(int j = 0; j < n; j++) {
//             dp[n-1][j] = matrix[n-1][j];
//         }

//         for(int i = n-2; i >= 0; i--) {
//             for(int j = 0; j < n; j++) {

//                 int down = matrix[i][j] + dp[i+1][j];

//                 int left = 1e9;
//                 if(j > 0)
//                     left = matrix[i][j] + dp[i+1][j-1];

//                 int right = 1e9;
//                 if(j < n-1)
//                     right = matrix[i][j] + dp[i+1][j+1];

//                 dp[i][j] = min({down, left, right});
//             }
//         }

//         int ans = INT_MAX;

//         for(int j = 0; j < n; j++) {
//             ans = min(ans, dp[0][j]);
//         }

//         return ans;
//     }
// };

// Base case aur inner loop — Reverse (n-1 → 0), answer Forward (0 → n-1)

// class Solution {
// public:
//     int minFallingPathSum(vector<vector<int>>& matrix) {

//         int n = matrix.size();
//         vector<vector<int>> dp(n, vector<int>(n, 0));

//         for(int j = n-1; j >= 0; j--) {
//             dp[n-1][j] = matrix[n-1][j];
//         }

//         for(int i = n-2; i >= 0; i--) {
//             for(int j = n-1; j >= 0; j--) {

//                 int down = matrix[i][j] + dp[i+1][j];

//                 int left = 1e9;
//                 if(j > 0)
//                     left = matrix[i][j] + dp[i+1][j-1];

//                 int right = 1e9;
//                 if(j < n-1)
//                     right = matrix[i][j] + dp[i+1][j+1];

//                 dp[i][j] = min({down, left, right});
//             }
//         }

//         int ans = INT_MAX;

//         for(int j = 0; j < n; j++) {
//             ans = min(ans, dp[0][j]);
//         }

//         return ans;
//     }
// };


//Teeno jagah Reverse (n-1 → 0)

class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& matrix) {

        int n = matrix.size();
        vector<vector<int>> dp(n, vector<int>(n, 0));

        for(int j = n-1; j >= 0; j--) {
            dp[n-1][j] = matrix[n-1][j];
        }

        for(int i = n-2; i >= 0; i--) {
            for(int j = n-1; j >= 0; j--) {

                int down = matrix[i][j] + dp[i+1][j];

                int left = 1e9;
                if(j > 0)
                    left = matrix[i][j] + dp[i+1][j-1];

                int right = 1e9;
                if(j < n-1)
                    right = matrix[i][j] + dp[i+1][j+1];

                dp[i][j] = min({down, left, right});
            }
        }

        int ans = INT_MAX;

        for(int j = n-1; j >= 0; j--) {
            ans = min(ans, dp[0][j]);
        }

        return ans;
    }
};
