class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        vector<int> updates(nums.size(), 0);

        for(int j = 0; j < k; j++){

            updates = nums;

            for(int i = 0; i < nums.size(); i++){

                if(i > 0 && nums[i] > nums[i-1]){
                    updates[i] = updates[i] + 1;
                }

                if(i < nums.size()-1 && nums[i] <= nums[i+1]){
                    updates[i] = updates[i] - 1;
                }
            }

            nums = updates;
        }

        return nums;
    }
};
