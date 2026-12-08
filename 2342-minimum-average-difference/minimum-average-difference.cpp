
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();

        long long sum = 0;
        for(int i = 0; i < n; i++){
            sum += nums[i];
        }

        long long left_sum = 0;
        long long mini = LLONG_MAX;
        int idx = 0;
        int st = 1;

        for(int i = 0; i < n; i++){

            left_sum += nums[i];

            long long left_avg = left_sum / st;
            long long right_avg = 0;

            if(n - st > 0){
                right_avg = (sum - left_sum) / (n - st);
            }

            long long diff = abs(right_avg - left_avg);

            if(diff < mini){
                mini = diff;
                idx = i;
            }

            st++;
        }

        return idx;
    }
};
