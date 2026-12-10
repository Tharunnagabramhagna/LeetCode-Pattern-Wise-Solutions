class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        // Step-1 : Sort the intervals 2D Array with ending intervals
        sort(intervals.begin(), intervals.end(), [](const auto& a, const auto& b) {
            return a[1] < b[1];
        });

        // Step-2 : Compare the elements based on lastIntervals and count the removable ones

        int remove = 0, lastInterval = intervals[0][1];

        for(int i = 1; i < intervals.size(); i++) {
            // count the removable over-lapping interval 
            if(lastInterval > intervals[i][0])
                remove++;
            else // mark the last valid interval's ending point
                lastInterval = intervals[i][1];
        }

        return remove; // Final Result
    }
};