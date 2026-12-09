class Solution {
public:
    map<tuple<int,int,int>, int> dp;

    int solve(int k, int i, int jump, int down) {

        if(i > k + 1) {
            return 0;
        }

        auto key = make_tuple(i, jump, down);

        if(dp.find(key) != dp.end()) {
            return dp[key];
        }

        int ans = 0;

        if(i == k) {
            ans = 1;
        }

        int downWays = 0;
        int upWays = 0;

        if(i > 0 && down == 0) {
            downWays = solve(k, i - 1, jump, 1);
        }

        upWays = solve(k, i + pow(2, jump), jump + 1, 0);

        return dp[key] = ans + downWays + upWays;
    }

    int waysToReachStair(int k) {
        dp.clear();
        return solve(k, 1, 0, 0);
    }
};