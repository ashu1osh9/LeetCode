// class Solution {
// public: 
//  int solve(int m , int n){
//     if(m==0 && n == 0){
//         return 1;

//     }
//     if(m<0 || n<0){
//         return 0;
//     }
//     int up = solve(m-1,n);
//     int right = solve(m,n-1);
//     return up + right;
    
//  }
//     int uniquePaths(int m, int n) {
//         return solve(m-1,n-1);
//     }
// };


class Solution {
public: 
// memonization
vector<vector<int>>dp;
 int solve(int m , int n){
    if(m==0 && n == 0){
        return 1;

    }
    if(m<0 || n<0){
        return 0;
    }
    if(dp[m][n]!=-1){
        return dp[m][n];
    }
    int up = solve(m-1,n);
    int right = solve(m,n-1);
    return dp[m][n]= up + right;
    
 }
    int uniquePaths(int m, int n) {
        dp.resize(m,vector<int>(n,-1));
        return solve(m-1,n-1);
    }
};