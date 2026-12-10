class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        // brute force
        // for(int i = 0;i<operations.size();i++){


        //     int oldVal = operations[i][0];
        //     int newVal = operations[i][1];

        //     for(int j = 0;j<nums.size();j++){

        //         if(nums[j]==oldVal){

        //             nums[j] = newVal;
        //             break;


        //         }
        //     }
        // }

        // return nums;
        unordered_map<int,int>map;

// TC = O(N)
        for(int i = 0;i<nums.size();i++){
            map[nums[i]] = i;
        }

        for(int i = 0;i<operations.size();i++){

            int oldVal = operations[i][0];
            int newVal = operations[i][1];

            int idx = map[oldVal];

            nums[idx] = newVal;

            map.erase(oldVal);

            map[newVal] = idx;
        }
        return nums;
    }
};