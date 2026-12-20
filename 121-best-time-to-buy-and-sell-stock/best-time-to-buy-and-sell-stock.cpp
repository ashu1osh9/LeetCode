// class Solution {
// public:
//     int solve(vector<int>& prices, int i, int buy) {

//         if(i == prices.size()) {
//             return 0;
//         }

//         int profit = 0;

//         if(buy == 1) {

//             int buy_stock = 0 - prices[i] + solve(prices, i+1, 0);
//             int skip = solve(prices, i+1, 1);

//             profit = max(buy_stock, skip);

//         }
//         else {

//             int sell = prices[i];
//             int skip = solve(prices, i+1, 0);

//             profit = max(sell, skip);
//         }

//         return profit;
//     }

//     int maxProfit(vector<int>& prices) {
//         return solve(prices, 0, 1);
//     }
// };

// class Solution {
// public:
//     int solve(vector<int>& prices, int i, int buy) {

//         if(i == prices.size()) {
//             return 0;
//         }



//         if(buy == 1) {

//             int buy_stock = 0 - prices[i] + solve(prices, i+1, 0);
//             int skip = solve(prices, i+1, 1);

//             return max(buy_stock, skip);

//         }
//         else {
// // humare pass sirf ek hi option hai ki ek hi baar sell karna hai
//             int sell = prices[i];
//             int skip = solve(prices, i+1, 0);

//             return max(sell, skip);
//         }

        
//     }

//     int maxProfit(vector<int>& prices) {
//         return solve(prices, 0, 1);
//     }
// };

// tabulation 

// if else remove kar ke 

// class Solution {
// public:
//     int maxProfit(vector<int>& prices) {
//         int n = prices.size();

//         vector<vector<int>> dp(n+1, vector<int>(2, 0));

//         for(int i = n-1; i >= 0; i--) {

//             int buy_stock = -prices[i] + dp[i+1][0];
//             int skip1 = dp[i+1][1];

//             dp[i][1] = max(buy_stock, skip1);


//             int sell = prices[i];
//             int skip0 = dp[i+1][0];

//             dp[i][0] = max(sell, skip0);
//         }

//         return dp[0][1];
//     }
// };


// class Solution {
// public:
//     int maxProfit(vector<int>& prices) {
//         int n = prices.size();

//         vector<vector<int>> dp(n+1, vector<int>(2, 0));

//         for(int i = n-1; i >= 0; i--) {
 

//  // ye dusra loop isliye laga rahe hai kyuki buy bhi change ho raha hai 
//             for(int buy = 0; buy <= 1; buy++) {

//                 if(buy == 1) {
//                     int buy_stock = -prices[i] + dp[i+1][0];
//                     int skip = dp[i+1][1];

//                     dp[i][1] = max(buy_stock, skip);
//                 }
//                 else {
//                     int sell = prices[i];
//                     int skip = dp[i+1][0];

//                     dp[i][0] = max(sell, skip);
//                 }
//             }
//         }

//         return dp[0][1];
//     }
// };


class Solution {
public:
    int maxProfit(vector<int>& prices) {

        int n = prices.size();

        vector<vector<int>> dp(n+1, vector<int>(2, 0));

        for(int i = n-1; i >= 0; i--) {

            // buy == 1
            int buy_stock = 0 - prices[i] + dp[i+1][0];
            int skip1 = dp[i+1][1];

            dp[i][1] = max(buy_stock, skip1);

            // buy == 0
            int sell = prices[i];
            int skip0 = dp[i+1][0];

            dp[i][0] = max(sell, skip0);
        }

        return dp[0][1];
    }
};
