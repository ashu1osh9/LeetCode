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