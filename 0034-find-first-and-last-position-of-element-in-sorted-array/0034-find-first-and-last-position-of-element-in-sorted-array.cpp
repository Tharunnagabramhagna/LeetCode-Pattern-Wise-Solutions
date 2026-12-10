class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        // Edge Case
        if(nums.empty())
            return {-1,-1};
        
        int firstPos = -1, lastPos = -1;

        int st = 0, end = nums.size() - 1;
        // Step-1 : Find the starting index of target
        while(st <= end) {
            int mid = st + (end - st) / 2;
            if(nums[mid] == target) {
                firstPos = mid;
                end = mid - 1; // keep searching in left
            } else if(nums[mid] > target)
                end = mid - 1;
            else // nums[mid] < target
                st = mid + 1;
        }

        st = 0, end = nums.size() - 1;
        // Step-2 : Find the ending index of target
        while(st <= end) {
            int mid = st + (end - st) / 2;
            if(nums[mid] == target) {
                lastPos = mid;
                st = mid + 1; // keep searching in right
            } else if(nums[mid] > target)
                end = mid - 1;
            else // nums[mid] < target
                st = mid + 1;
        }

        return {firstPos, lastPos}; // [stIdx, endIdx]
    }
};