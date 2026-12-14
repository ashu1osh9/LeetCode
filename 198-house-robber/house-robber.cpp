// class Solution {
// public:

   
//     int rob(vector<int>& nums) {
//         int n = nums.size();
//         vector<int>dp(n+2,0);

//         dp[n] = 0;
//         for(int i = n-1;i>=0;i--){

//         int h1 = nums[i] + dp[i+2];
//         int h2 = dp[i+1];

//         dp[i] = max(h1,h2);

//         }

//         return dp[0];



     
        
//     }
// };

// class Solution {
// public:
//  // 0 to n 
//     int solve(vector<int>&nums,int n ){
//         if(n>=nums.size()){
//             return 0;
//         }


//         int h1 = nums[n] + solve(nums,n+2); // take
//         int h2 = solve(nums,n+1); // skip

//         return max(h1,h2);
//     }
//     int rob(vector<int>& nums) {
//         int n = nums.size();
//         return solve(nums,0);
        
//     }
// };


// n  to 0 


// class Solution {
// public:

//     int solve(vector<int>&nums,int n ){
//         if(n==0){
//             return nums[0];
//         }
//         if(n==1){
//             return max(nums[0],nums[1]);
//         }
//         int h1 = nums[n] + solve(nums,n-2);
//         int h2 = solve(nums,n-1);

//         return max(h1,h2);
//     }
//     int rob(vector<int>& nums) {
//         int n = nums.size();
//         return solve(nums,n-1);
        
//     }
// };


// tabulation 

// class Solution {
// public:

//     int solve(vector<int>&nums,int n ){
//         if(n==0){
//             return nums[0];
//         }
//         if(n==1){
//             return max(nums[0],nums[1]);
//         }
//         int h1 = nums[n] + solve(nums,n-2);
//         int h2 = solve(nums,n-1);

//         return max(h1,h2);
//     }
    class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();

        if(n == 1) return nums[0];

        vector<int> dp(n);

        dp[0] = nums[0];
        dp[1] = max(nums[0], nums[1]);

        for(int i = 2; i < n; i++) {
            int h1 = nums[i] + dp[i-2];
            int h2 = dp[i-1];

            dp[i] = max(h1, h2);
        }

        return dp[n-1];
    }
};