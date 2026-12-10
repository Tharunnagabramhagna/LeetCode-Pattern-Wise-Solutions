class Solution {
public:
    // Helper to find the maximum possible sum of 'base' after swapping at most
    // one subarray from 'other'
    int maxAfterSwap(const vector<int>& base, const vector<int>& other) {
        int baseSum = 0;
        int currentGain = 0;
        int maxGain = 0; // 0 represents the option of doing no swap at all

        for (int i = 0; i < base.size(); i++) {
            baseSum += base[i];

            // Net change at index i if we swap base[i] with other[i]
            int diff = other[i] - base[i];

            // Kadane's algorithm: either extend the current subarray swap or
            // start fresh here
            currentGain = max(diff, currentGain + diff);
            maxGain = max(maxGain, currentGain);
        }

        return baseSum + maxGain;
    }
    int maximumsSplicedArray(vector<int>& nums1, vector<int>& nums2) {
        // Test both directions: maximizing nums1's sum vs. maximizing nums2's
        // sum
        return max(maxAfterSwap(nums1, nums2), maxAfterSwap(nums2, nums1));
    }
};