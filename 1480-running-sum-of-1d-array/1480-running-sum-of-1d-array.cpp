class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        // Edge Case
        if(nums.size() == 0)
            return {};

        for(int i = 1; i < nums.size(); i++)
           nums[i] += nums[i-1];  // add prefix sum of prev element
        
        return nums; // Final Result
    }
};