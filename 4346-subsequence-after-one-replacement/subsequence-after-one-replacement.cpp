// class Solution {
// public:
//     bool solve(string &s, string &t, int i, int j, int cnt) {

//         if(i == s.size()) {
//             return true;
//         }

//         if(j == t.size()) {
//             return false;
//         }

//         bool ans = false;

//         if(s[i] == t[j]) {
//             ans = solve(s, t, i+1, j+1, cnt);
//         }
//         else if(cnt == 0) {
//             ans = solve(s, t, i+1, j+1, 1);
//         }

//         bool skip = solve(s, t, i, j+1, cnt);

//         return ans || skip;
//     }

//     bool canMakeSubsequence(string s, string t) {

//         if(s.size() > t.size()) return false;

//         return solve(s, t, 0, 0, 0);
//     }
// };

// class Solution {
// public:
//     vector<vector<vector<int>>> dp;

//     bool solve(string &s, string &t, int i, int j, int cnt) {

//         if(i == s.size()) return true;

//         if(j == t.size()) return false;

//         if(dp[i][j][cnt] != -1) {
//             return dp[i][j][cnt];
//         }

//         bool ans = false;

//         if(s[i] == t[j]) {
//             ans = solve(s, t, i+1, j+1, cnt);
//         }
//         else if(cnt == 0) {
//             ans = solve(s, t, i+1, j+1, 1);
//         }

//         bool skip = solve(s, t, i, j+1, cnt);

//         return dp[i][j][cnt] = (ans || skip);
//     }

//     bool canMakeSubsequence(string s, string t) {

//         int n = s.size();
//         int m = t.size();

//         if(n > m) return false;

//         dp.assign(n, vector<vector<int>>(m, vector<int>(2, -1)));

//         return solve(s, t, 0, 0, 0);
//     }
// };

class Solution {
public:
    bool canMakeSubsequence(string s, string t) {

        int n = s.size();

        int zero = 0;
        int one = 0;

        for(int j = 0; j < t.size(); j++) {

            int a = zero;
            int b = one;

            if(zero < n && s[zero] == t[j]) {
                a = zero + 1;
            }

            if(one < n && s[one] == t[j]) {
                b = one + 1;
            }

            if(zero < n) {
                b = max(b, zero + 1);
            }

            zero = a;
            one = b;
        }

        return one == n;
    }
};