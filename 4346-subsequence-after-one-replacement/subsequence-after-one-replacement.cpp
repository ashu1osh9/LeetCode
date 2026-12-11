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

// class Solution {
// public:
//     bool canMakeSubsequence(string s, string t) {

//         int n = s.size();

//         int zero = 0;
//         int one = 0;

//         for(int j = 0; j < t.size(); j++) {

//             int a = zero;
//             int b = one;

//             if(zero < n && s[zero] == t[j]) {
//                 a = zero + 1;
//             }

//             if(one < n && s[one] == t[j]) {
//                 b = one + 1;
//             }

//             if(zero < n) {
//                 b = max(b, zero + 1);
//             }

//             zero = a;
//             one = b;
//         }

//         return one == n;
//     }
// };


class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();
        if (n > m) return false;

        // pref[i] = earliest index in t AFTER matching s[0 ... i-1]
        vector<int> pref(n + 1, m + 1);
        pref[0] = 0;
        int j = 0;
        for (int i = 0; i < n; ++i) {
            while (j < m && t[j] != s[i]) {
                j++;
            }
            if (j < m) {
                pref[i + 1] = j + 1;
                j++;
            } else {
                break; // Remaining prefixes stay m + 1
            }
        }

        // suff[i] = latest starting index in t to match s[i ... n-1]
        // We can compute this on the fly from right to left
        int suff = m;
        j = m - 1;
        for (int i = n - 1; i >= 0; --i) {
            // Check if replacing s[i] works:
            // prefix s[0..i-1] ends before pref[i], suffix s[i+1..n-1] starts at suff
            if (pref[i] < suff) {
                return true;
            }
            // Update suff to include s[i] for the next iteration (i - 1)
            while (j >= 0 && t[j] != s[i]) {
                j--;
            }
            if (j >= 0) {
                suff = j;
                j--;
            } else {
                suff = -1; // Cannot match s[i..n-1]
            }
        }

        return false;
    }
};