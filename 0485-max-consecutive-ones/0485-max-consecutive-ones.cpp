class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int left = 0, maxLen = 0, countOne = 0;

        for(int right = 0; right < nums.size(); right++) {
            // count the 1's
            if(nums[right] == 1)
                countOne++;
            // found zero - reset the count and move to nxt window
            if(nums[right] == 0) {
                countOne = 0;
                left = right + 1;
            }
            // update length of valid windows
            maxLen = max(maxLen,right-left+1);
        }

        return maxLen; // Final Result
    }
};