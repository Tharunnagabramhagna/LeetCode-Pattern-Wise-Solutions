class Solution {
public:
    // Same as Book allocation Problem
    bool isCapable(vector<int>& weights, int d, long long capacity) {
        long long days = 1, totalLoad = 0;

        for(int wt : weights) {
            // Edge Case
            if(wt > capacity)
                return false;

            if(totalLoad + wt <= capacity)
                totalLoad += wt;
            else {
                days++;
                totalLoad = wt;
            }
        }

        return (days <= d);
    }
    int shipWithinDays(vector<int>& weights, int days) {
        long long st = 0, end = 0, minWt = -1;

        for(int w : weights) {
            st = max(st,(long long)w); // maxVal fo early answer
            end += w;
        }

        while(st <= end) {
            long long mid = st + (end - st) / 2;
            // Check for minimum valid answers
            if(isCapable(weights,days,mid)) {
                minWt = mid;
                end = mid - 1; // left search
            } else
                st = mid + 1; // right search
        }

        return minWt; // Final Result
    }
};