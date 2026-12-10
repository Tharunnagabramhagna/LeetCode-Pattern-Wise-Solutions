class Solution {
public:
    bool isValid(vector<int>& nums, int maxOp, long long maxBalls) {
        long long totalOp = 0;

        for(int balls : nums) {
            // condition for division
            if(balls > maxBalls)
                totalOp += ((long long)balls - 1) / maxBalls;
            // breaking point
            if(totalOp > maxOp)
                return false;
        }
        return true;
    }
    int minimumSize(vector<int>& nums, int maxOperations) {
        // least possible divisible number is 1 
        // highest possible divisible number is max(nums)
        long long st = 1, end = 0, balls = 0;

        for(int val : nums)
            end = max(end,(long long)val);
        
        while(st <= end) {
            long long mid = st + (end - st) / 2;
            if(isValid(nums,maxOperations,mid)) {
                balls = mid;
                end = mid - 1;
            } else
                st = mid + 1;
        }

        return (int)balls;
    }
};