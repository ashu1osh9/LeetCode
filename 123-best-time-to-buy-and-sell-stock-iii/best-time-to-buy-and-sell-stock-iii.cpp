// class Solution {
// public:
//     int solve(vector<int>&prices,int i , int cap,int buy){

//         if(i == prices.size() || cap == 0){
//             return 0;
//         }

//         if(buy == 1){

//             int buy_stock = 0 - prices[i] + solve(prices,i+1,cap,0);
//             int skip_stock = solve(prices,i+1,cap,1);
//             return max(buy_stock,skip_stock);
//         }else{
//             int sell_stock = prices[i] + solve(prices,i+1,cap-1,1);
//             int skip_sell = solve(prices,i+1,cap,0);
//             return max(sell_stock,skip_sell);
//         }
//     }
//     int maxProfit(vector<int>& prices) {
//         return solve(prices,0,2,1);
//     }
// };

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        vector<vector<vector<int>>> dp(n+1, vector<vector<int>>(2, vector<int>(3, 0)));

        for(int i = n-1; i >= 0; i--) {
            for(int buy = 0; buy <= 1; buy++) {
                for(int cap = 1; cap <= 2; cap++) {
                    if(buy == 1) {
                        int buy_stock = -prices[i] + dp[i+1][0][cap];
                        int skip = dp[i+1][1][cap];
                        dp[i][buy][cap] = max(buy_stock, skip);
                    }
                    else {
                        int sell_stock = prices[i] + dp[i+1][1][cap-1];
                        int skip = dp[i+1][0][cap];
                        dp[i][buy][cap] = max(sell_stock, skip);
                    }
                }
            }
        }
        return dp[0][1][2];
    }
};