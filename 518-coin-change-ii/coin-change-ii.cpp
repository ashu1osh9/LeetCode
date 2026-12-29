class Solution{
public:
    int solve(vector<int>&coins,int amount,int n,vector<vector<int>>&dp){
        if(amount==0)
            return 1;
        if(amount<0||n<0)
            return 0;
        if(dp[n][amount]!=-1)
            return dp[n][amount];

        int take=solve(coins,amount-coins[n],n,dp);
        int nottake=solve(coins,amount,n-1,dp);

        return dp[n][amount]=take+nottake;
    }
    int change(int amount,vector<int>&coins){
        int n=coins.size();
        vector<vector<int>>dp(n,vector<int>(amount+1,-1));
        return solve(coins,amount,n-1,dp);
    }
};