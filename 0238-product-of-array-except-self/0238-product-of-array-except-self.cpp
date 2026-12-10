class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        // Edge Case
        if(nums.size() == 0)
            return {};
        
        vector<int> prefix(nums.size(),1); // values before nums[i]
        int suffix = 1;

        // start from 1st idx as there is no prefix for 0th idx
        for(int i = 1; i < nums.size(); i++)
            prefix[i] *= (nums[i-1] * prefix[i-1]);
        
        // place the total product in prefix and calculate the suffix using nums[i]
        for(int i = nums.size() - 1; i >= 0; i--) {
            prefix[i] *= suffix;
            suffix *= nums[i];
        }
        
        return prefix;
    }
};