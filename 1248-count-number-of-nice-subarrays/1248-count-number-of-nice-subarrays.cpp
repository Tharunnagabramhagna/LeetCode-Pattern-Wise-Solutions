class Solution {
public:
    int atMost(vector<int>& nums, int k) {
        // Edge Case
        if(k < 0)
            return 0;
        
        int left = 0, subNum = 0, count = 0;

        for(int right = 0; right < nums.size(); right++) {
            // count the odd nums
            if(nums[right] % 2 != 0)
                count++;
            // if count is greater we got a "BAD" sub-array
            while(count > k) {
                // decrement the count
                if(nums[left] % 2 != 0)
                    count--;
                // move to nxt window
                left++;
            }
            // count only the "Nice" sub-array
            subNum += (right-left+1);
        }

        return subNum; // result
    }
    int numberOfSubarrays(vector<int>& nums, int k) {
        // intution :
        // for example,
        /* if k counts => 0,1,2
           and k-1 counts => 0,1
           then (k - k-1) counts => 2 */
        return atMost(nums,k) - atMost(nums,k-1); // Final Result
    }
};