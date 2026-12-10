class Solution {
public:
    bool isValid(vector<int>& nums, int threshold, long long divisor) {
        long long sum = 0;
        // get the ceil val of each element to the sum
        // ceil => (nums[i] + (d - 1)) / d    
        for(int val : nums)
            sum += ((val + (divisor - 1)) / divisor);

        return (sum <= threshold) ? true : false;
    }
    int smallestDivisor(vector<int>& nums, int threshold) {
        // divisor starts from 1 to max el in nums
        long long st= 1, end = 0, ans = -1;

        for(int val : nums)
            end = max(end,(long long)val);

        while(st <= end) {
            long long mid = st + (end - st) / 2;
            if(isValid(nums,threshold,mid)) {
                ans = mid;
                end = mid - 1; // left search
            } else
                st = mid + 1; // right search
        }

        return ans; // Final Result
    }
};