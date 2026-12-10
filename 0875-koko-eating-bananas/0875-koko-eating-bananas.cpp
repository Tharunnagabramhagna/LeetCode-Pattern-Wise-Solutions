class Solution {
public:
    bool isValid(vector<int>& piles, int h, long long speed) {
        long long totalTime = 0;
        for(int pile : piles) {
            // Add time taken for each banana
            // if not divisble then add 1 to the value
            // a / b = (a + b - 1) / b
            totalTime += (pile + speed - 1) / speed;
            // Early Exit
            if(totalTime > h)
                return false;
        }
        return true; // If the speed is valid
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        long long end = 0, st = 1, ans = 1;

        for(int pile : piles)
            end += pile;

        while(st <= end) {
            long long mid = st + (end - st) / 2;
            // left search for more possible minimum ans
            if(isValid(piles,h,mid)) {
                ans = mid;
                end = mid - 1;
            } else 
                st = mid + 1; // right search for valid ans
        }

        return ans; // Final Result
    }
};