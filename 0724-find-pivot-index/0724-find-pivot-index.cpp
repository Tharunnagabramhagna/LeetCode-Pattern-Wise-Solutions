class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        // Edge Case
        if(nums.size() == 0)
            return -1;
        
        int leftSum = 0,totalSum = 0;

        for(int i = 0; i < nums.size(); i++)
            totalSum += nums[i];

        for(int i = 0; i < nums.size(); i++) {
            // condition + right sum
            if(leftSum == totalSum - leftSum - nums[i])
                return i;
            // calculate after condition for safe handling
            leftSum += nums[i]; // left sum (pivot sum)
        }

        return -1; // condition not satisfied case
    }
};