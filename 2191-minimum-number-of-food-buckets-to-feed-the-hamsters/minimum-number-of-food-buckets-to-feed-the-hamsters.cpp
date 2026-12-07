class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int cnt = 0;

        for (int i = 0; i < n; i++) {

            // Process only hamsters
            if (hamsters[i] != 'H') continue;

            // Already fed by left bucket
            if (i > 0 && hamsters[i - 1] == 'B')
                continue;

            // Place bucket on right
            if (i + 1 < n && hamsters[i + 1] == '.') {
                hamsters[i + 1] = 'B';
                cnt++;
            }

            // Otherwise place on left
            else if (i > 0 && hamsters[i - 1] == '.') {
                hamsters[i - 1] = 'B';
                cnt++;
            }

            else {
                return -1;
            }
        }

        return cnt;
    }
};
