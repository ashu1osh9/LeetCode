class Solution {
public:
    long long maxValue(vector<int>& nums) {
        
        int n = nums.size();

        // Step 1: Negate elements at odd indices
        vector<long long> a(n);

        for(int i = 0; i < n; i++) {
            if(i % 2 == 1) a[i] = -nums[i];
            else a[i] = nums[i];
        }

        long long half_delta = 0;

        // Step 2: Process two arrays:
        // Original transformed array and array starting from index 1

        for(int start = 0; start <= 1; start++) {

            long long curr_sum = 0;

            for(int i = start; i + 1 < n; i += 2) {

                long long pair_sum = a[i] + a[i + 1];

                curr_sum = min(curr_sum + pair_sum, pair_sum);

                half_delta = min(half_delta, curr_sum);
            }
        }

        // Step 3: Calculate maximum pulse
        long long total = 0;

        for(int i = 0; i < n; i++) {
            total += a[i];
        }

        return total - 2 * half_delta;
    }
};