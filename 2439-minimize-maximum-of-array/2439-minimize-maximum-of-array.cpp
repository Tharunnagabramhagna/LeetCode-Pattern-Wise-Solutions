class Solution {
public:
    int minimizeArrayValue(vector<int>& nums) {
        long long prefixSum = 0, maxVal = 0;

        for(int i = 0; i < nums.size(); i++) {
            prefixSum += nums[i];
            // ceil(prefixSum / (i+1))
            // Find the answer
            maxVal = max(maxVal,((prefixSum + i) / (i + 1)));
        }

        return maxVal; // Final Result
    }
};