class Solution {
public:
    bool isPerfectSquare(int num) {
        long long st = 0, end = num;

        while(st <= end) {
            long long mid = st + (end - st) / 2;
            // perfect square found case
            if(mid * mid == num)
                return true;
            else if(mid * mid < num) // if smaller search for bigger ones
                st = mid + 1; // move right
            else // if bigger search for smaller ones
                end = mid - 1; // move left
        }

        return false; // perfect square not found
    }
};