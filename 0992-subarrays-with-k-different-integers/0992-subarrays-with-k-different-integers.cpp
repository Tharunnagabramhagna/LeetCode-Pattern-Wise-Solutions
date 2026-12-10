class Solution {
public:
    int atMost(vector<int>& nums, int k) {
        if(k < 0)
            return 0;
        
        // j => carries Sub-Array size 
        int left = 0, subCount = 0, j = 0;

        // As it has fixed size => arr.size() won't work
        vector<int> arr(nums.size() + 1,0);

        for(int i = 0; i < nums.size(); i++) {
            // only increases for new val
            if(arr[nums[i]] == 0)
                j++;
            arr[nums[i]]++; // normal increment
            // invalid window case
            while(j > k) {
                arr[nums[left]]--; // compress the window
                // remove the window count
                if(arr[nums[left]] == 0)
                    j--;
                left++; // move to next window
            }
            // count valid subarrays
            subCount += i-left+1;
        }

        return subCount; // result
    }
    int subarraysWithKDistinct(vector<int>& nums, int k) {
        // Final Result
        return atMost(nums,k) - atMost(nums,k-1);
    }
};