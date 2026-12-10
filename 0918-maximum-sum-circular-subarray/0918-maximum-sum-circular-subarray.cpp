class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int currMin = 0, currMax = 0,maxSum = INT_MIN, minSum = INT_MAX;

        int totalSum = 0;

        // Step-1 : Find the total Sum (for cyclic array maximum cal)
        for(int val : nums) totalSum += val;

        // Step-2 : Calculate the curr and total max and min values
        for(int val : nums) {
            currMin = min(val, currMin + val);
            currMax = max(val, currMax + val);
            maxSum = max(maxSum, currMax);
            minSum = min(minSum, currMin);
        }
        // two cases:
        // 1) maxSum < 0 ==> all -ve elements case
        // 2) maxSum >= 0 ==> pick the normal or cyclic array maximum sum
        return (maxSum < 0) ? maxSum : max(maxSum, totalSum - minSum);
    }
};