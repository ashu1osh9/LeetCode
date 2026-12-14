class Solution {
public:

   
    int rob(vector<int>& nums) {
        int n = nums.size();
        vector<int>dp(n+2,0);

        dp[n] = 0;
        for(int i = n-1;i>=0;i--){

        int h1 = nums[i] + dp[i+2];
        int h2 = dp[i+1];

        dp[i] = max(h1,h2);

        }

        return dp[0];



     
        
    }
};