// class Solution {
// public:
//     int solve(int i, int j, vector<vector<int>>& matrix) {
//  // base condition ye isliye hai kyuki state piche aae raha hai 
//         if(i < 0 || j < 0)
//             return 0;

//         if(matrix[i][j] == 0)
//             return 0;

//         int up = 1 + solve(i-1, j, matrix);
//         int left = 1 + solve(i, j-1, matrix);
//         int diagonal = 1 + solve(i-1, j-1, matrix);

//         return min({up, left, diagonal}); // hume un sab mei se minimum chhaiye 

//     }

//     int countSquares(vector<vector<int>>& matrix) {

//         int n = matrix.size();
//         int m = matrix[0].size();

//         int ans = 0;
// // hume har ek 1 wale cell se check karna hai ki kitna matrix form ho sakta hai 
//         for(int i = 0; i < n; i++) {
//             for(int j = 0; j < m; j++) {
//                 ans += solve(i, j, matrix);
//             }
//         }

//         return ans;
//     }
// };


// class Solution {
// public:
//     int solve(int i, int j, vector<vector<int>>& matrix) {

//         if(i < 0 || j < 0)
//             return 0;

//         if(matrix[i][j] == 0)
//             return 0;

//         int up = solve(i-1, j, matrix);
//         int left = solve(i, j-1, matrix);
//         int diagonal = solve(i-1, j-1, matrix);

//         return 1 + min({up, left, diagonal});
//     }

//     int countSquares(vector<vector<int>>& matrix) {

//         int n = matrix.size();
//         int m = matrix[0].size();

//         int ans = 0;

//         for(int i = 0; i < n; i++) {
//             for(int j = 0; j < m; j++) {
//                 ans += solve(i, j, matrix);
//             }
//         }

//         return ans;
//     }
// };


// class Solution {
// public:
//     int solve(int i, int j, vector<vector<int>>& matrix) {

//         int n = matrix.size();
//         int m = matrix[0].size();

//         if(i >= n || j >= m)
//             return 0;

//         if(matrix[i][j] == 0)
//             return 0;

//         int down = solve(i+1, j, matrix);
//         int right = solve(i, j+1, matrix);
//         int diagonal = solve(i+1, j+1, matrix);

//         return 1 + min({down, right, diagonal});
//     }

//     int countSquares(vector<vector<int>>& matrix) {

//         int n = matrix.size();
//         int m = matrix[0].size();

//         int ans = 0;

//         for(int i = 0; i < n; i++) {
//             for(int j = 0; j < m; j++) {
//                 ans += solve(i, j, matrix);
//             }
//         }

//         return ans;
//     }
// };

// tabulation 


class Solution {
public:
    int countSquares(vector<vector<int>>& matrix) {

        int n = matrix.size();
        int m = matrix[0].size();

        vector<vector<int>> dp(n, vector<int>(m, 0));

        // Step 1: Base condition fill
        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {

                if(i == 0 || j == 0) {
                    if(matrix[i][j] == 1)
                        dp[i][j] = 1;
                }
            }
        }

        // Step 2: Remaining cells fill
        for(int i = 1; i < n; i++) {
            for(int j = 1; j < m; j++) {

                if(matrix[i][j] == 1) {

                    int up = 1 + dp[i-1][j];
                    int left = 1 + dp[i][j-1];
                    int diagonal = 1 + dp[i-1][j-1];

                    dp[i][j] = min({up, left, diagonal});
                }
            }
        }

        // Step 3: Calculate answer
        int ans = 0;

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {
                ans += dp[i][j];
            }
        }

        return ans;
    }
};