class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        /** Sliding Window Technique **/
        int maxAvg = 0,currSum = 0;

        // step-1 : Store of sum of first k window
        for(int i = 0; i < k; i++)
            currSum += nums[i];

        maxAvg = currSum; // safe handling

        // step-2 : Store the remaining windows by removing left and adding right
        for(int i = k; i < nums.size(); i++) {
            currSum += nums[i];
            currSum -= nums[i-k];
            maxAvg = max(maxAvg, currSum);
        }

        return (double)maxAvg / k; // Final Sum / k
    }
};