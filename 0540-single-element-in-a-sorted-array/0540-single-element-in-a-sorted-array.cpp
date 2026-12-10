class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int st = 0, end = nums.size() - 1;

        while(st < end) {
            int mid = st + (end - st) / 2;
            // if mid is odd make it even
            if(mid % 2 != 0)
                mid--;
            // if it's a pair move to right and skip the part entire
            if(nums[mid] == nums[mid+1])
                st = mid + 2;
            else // nums[mid] != nums[mid+1]
                end = mid; // move left to mid as it could be a vaild answer
        }

        return nums[st]; // finally st == end so it could be nums[end] too 
    }
};