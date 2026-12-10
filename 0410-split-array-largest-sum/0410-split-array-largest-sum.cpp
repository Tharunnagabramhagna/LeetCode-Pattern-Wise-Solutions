class Solution {
public:
    bool isSum(vector<int>& nums, int k, long long maxSum) {
        long long parts = 1, sum = 0;

        for(int val : nums) {
            if(val > maxSum)
                return false;
            if(val + sum <= maxSum)
                sum += val; // Existing Split sum
            else {
                parts++; // Split the array
                sum = val; // Split Sum
            }
        }

        return (parts <= k) ? true : false;
    }
    int splitArray(vector<int>& nums, int k) {
        // Edge Case
        if(nums.size() < k)
            return -1;
        
        long long st = 0, end = 0, ans = -1;

        for(int val : nums) {
            st = max(st, (long long)val);
            end += val;
        }

        while(st <= end) {
            long long mid = st + (end - st) / 2;
            if(isSum(nums,k,mid)) {
                ans = mid;
                end = mid - 1; // left search
            } else
                st = mid + 1; // right search
        }

        return (int)ans;
    }
};