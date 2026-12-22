// class Solution {
// public:
//     int solve(vector<int>&prices,int fee, int i , int buy){
//         if(i == prices.size()){
//             return 0;
//         }

//         if(buy == 1){
//             int buy_stock = -prices[i]+solve(prices,fee,i+1,0);
//             int skip_stock = solve(prices,fee,i+1,1);
//             return max(buy_stock,skip_stock);
//         }else{
//             int sell_stock = prices[i]-fee + solve(prices,fee,i+1,1);
//             int skip_sell = solve(prices,fee,i+1,0);
//             return max(sell_stock,skip_sell);
//         }
//     }
//     int maxProfit(vector<int>& prices, int fee) {
//         return solve(prices,fee,0,1);
//     }
// };


class Solution {
public:
    int maxProfit(vector<int>& prices, int fee) {
        int n = prices.size();

        vector<vector<int>> dp(n+1, vector<int>(2, 0));

        for(int i = n-1; i >= 0; i--) {
            for(int buy = 0; buy <= 1; buy++) {
                if(buy == 1) {
                    int buy_stock = -prices[i] + dp[i+1][0];
                    int skip = dp[i+1][1];
                    dp[i][buy] = max(buy_stock, skip);
                }
                else {
                    int sell_stock = prices[i] - fee + dp[i+1][1];
                    int skip = dp[i+1][0];
                    dp[i][buy] = max(sell_stock, skip);
                }
            }
        }

        return dp[0][1];
    }
};