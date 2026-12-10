class Solution {
public:
    bool isCapable(vector<int>& nums, int k, long long maxCapable) {
        long long houses = 0;

        for(int i = 0; i < nums.size(); i++) {
            // if only robber can steal the mony in that house
            if(nums[i] <= maxCapable) {
                houses++; // steals the money
                i++; // skip the adj house
            }
        }
        // Capablility of Robber is at Most k houses
        return (houses >= k) ? true : false;
    }
    int minCapability(vector<int>& nums, int k) {
        long long st = INT_MAX, end = 0, capable = 0;

        for(int val : nums) {
            // range : [min(nums), max(nums)]
            st = min(st, (long long)val);
            end = max(end, (long long)val);
        }
        
        while(st <= end) {
            long long mid = st + (end - st) / 2;
            if(isCapable(nums,k,mid)) {
                capable = mid;
                end = mid - 1; // left search
            } else
                st = mid + 1; // right search
        }

        return (int)capable; // Final Result
    }
};