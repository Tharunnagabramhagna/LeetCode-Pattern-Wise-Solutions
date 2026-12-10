class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        // left => compress the window
        // count => count no. of zeroes
        int left = 0, maxLen = INT_MIN,count = 0;

        // variable-size window (move thorugh the array)
        for(int right = 0; right < nums.size(); right++) {
            // count zeroes
            if(nums[right] == 0)
                count++;
            // found the invalid window
            while(count > k) {
                // move to next window and update count
                if(nums[left] == 0)
                    count--;
                left++;
            }
            // update maxLen (only for valid windows)
            maxLen = max(maxLen, right-left+1);
        }

        return maxLen; // Final Result
    }
};