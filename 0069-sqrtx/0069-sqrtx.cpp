class Solution {
public:
    int mySqrt(int x) {
        long long st = 1, end = x;
        long long ans = 0; // to handle x = 0 case

        while(st <= end) {
            long long mid = st + (end - st) / 2;
            // long long prevents the overflow from large numbers
            if(mid * mid <= x) {
                ans = mid;
                st = mid + 1; // move to right for more possible answers
            } else
                end = mid - 1; // move left for the answer
        }

        return (int)ans; // Final Result
    }
};