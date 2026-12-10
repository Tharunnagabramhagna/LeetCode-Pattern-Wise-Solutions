class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int left = 0, maxLen = 0, count = 0;

        // same as 1004 logic 
        for(int right = 0; right < nums.size(); right++) {
            if(nums[right] == 0)
                count++;
            // only one '0' should be deleted
            while(count > 1) {
                if(nums[left] == 0)
                    count--;
                left++;
            }
            // remove the '0' to get the required len
            maxLen = max(maxLen, (right-left+1) - count);
        }

        // if count remains 0 then delete one el for sure
        return count == 0 ? --maxLen : maxLen;
    }
};