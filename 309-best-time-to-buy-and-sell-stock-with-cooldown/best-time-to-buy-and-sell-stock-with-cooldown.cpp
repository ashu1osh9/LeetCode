// class Solution {
// public:
//     int solve(vector<int>& prices,int i,int buy){
//         if(i>= prices.size()){
//             return 0;
//         }
//         if(buy == 1){
//             int buy_stock = -prices[i] + solve(prices,i+1,0);
//             int skip_stock =  solve(prices,i+1,1);
//             return max(buy_stock,skip_stock);

//         }else{
//             int sell = prices[i] + solve(prices,i+2,1);
//             int skip = solve(prices,i+1,0);
//             return max(sell,skip);
//         }
//     }
//     int maxProfit(vector<int>& prices) {
//         return solve(prices,0,1);
        
//     }
// };


class Solution {
public:
    int maxProfit(vector<int>& prices) {
         int n = prices.size();
        vector<vector<int>>dp(n+2,vector<int>(2,0));

        for(int i = n-1;i>=0;i--){
            for(int buy = 0;buy<=1;buy++){
                if(buy == 1){
                int buy_stock = -prices[i] + dp[i+1][0];
                int skip_stock =  dp[i+1][1];
                dp[i][buy] =  max(buy_stock,skip_stock);

                }else{
                int sell = prices[i] + dp[i+2][1];
                int skip = dp[i+1][0];
                dp[i][buy] = max(sell,skip);
                }
}
}
        return dp[0][1];
        
    }
};






