class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {
        int currMin = 0, currMax = 0, minSum = INT_MAX, maxSum = INT_MIN;

        // Step-1 : Find the max and min sums of array
        for(int val : nums) {
            // min element at the curr val
            currMin = min(val, currMin + val);
            // max element at the curr val
            currMax = max(val, currMax + val);
            
            minSum = min(minSum , currMin);
            maxSum = max(maxSum, currMax);
        }

        // Step-2 : Find the best abs sum and return it as result
        return max(abs(maxSum), abs(minSum));
    }
};