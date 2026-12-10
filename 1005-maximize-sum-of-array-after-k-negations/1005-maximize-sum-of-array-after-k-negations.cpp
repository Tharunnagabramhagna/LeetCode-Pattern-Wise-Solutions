class Solution {
public:
    int largestSumAfterKNegations(vector<int>& nums, int k) {
        // Step-1 : Sort the array
        sort(nums.begin(), nums.end());

        // Step-2 : Negate only negative numbers
        for(int i = 0; i < nums.size() && k > 0; i++) {
            if(nums[i] < 0) {
                nums[i] = -nums[i];
                k--;
            } else
                break;
        }

        // Step-3 : Negate the possible min positive values until k operators
        if(k % 2 != 0) {
            int minIdx = 0;
            for(int i = 1; i < nums.size(); i++) {
                if(nums[i] < nums[minIdx])
                    minIdx = i;
            }
            nums[minIdx] = -nums[minIdx];
        }

        int sum = 0;

        // Step-4 : calculate the final sum
        for(int val : nums)
            sum += val;
        
        return sum; // Final Result
    }
};