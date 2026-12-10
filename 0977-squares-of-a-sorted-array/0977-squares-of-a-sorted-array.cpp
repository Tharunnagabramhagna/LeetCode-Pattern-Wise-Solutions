class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        vector<int> ans(nums.size(), 0); // to store the result
        // Edge Case
        if (nums.size() == 0)
            return ans;

        int j = 0, i = nums.size() - 1; // opposite two pointers

        // Compare the first and last elements then place the largest square at
        // the end
        for (int k = ans.size() - 1; k >= 0; k--) {
            // compare absolute values (E.g. 3 < |-4| )
            if (abs(nums[i]) < abs(nums[j])) {
                ans[k] = (nums[j] * nums[j]); // alternative for pow function
                j++;
            } else {
                ans[k] = (nums[i] * nums[i]);
                i--;
            }
        }

        return ans;
    }
};