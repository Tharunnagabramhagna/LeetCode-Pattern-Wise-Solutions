class Solution {
public:
    bool isValid(vector<int>& blooms, int m, int k, long long maxDays) {
        long long bouquets = 0, flowers = 0;

        for(int b : blooms) {
            // count the consecutive flowers
            if(b <= maxDays)
                flowers++;
            // found a bouquets case
            if(flowers == k) {
                bouquets++;
                flowers = 0; // reset the flower count
            }
            // reset the unconsecutive flowers
            if(b > maxDays)
                flowers = 0;
        }
        // check if we found m or more than m bouquets
        return (bouquets >= m) ? true : false;
    }
    int minDays(vector<int>& bloomDay, int m, int k) {
        long long st = 1, end = 0, days = -1;

        for(int val : bloomDay)
            end = max(end, (long long)val); // max days is max el
        
        while(st <= end) {
            long long mid = st + (end - st) / 2;
            if(isValid(bloomDay, m, k, mid)) {
                days = mid;
                end = mid - 1; // left search
            } else
                st = mid + 1; // right search
        }

        return (int)days; // Final Result
    }
};