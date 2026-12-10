class Solution {
public:
    bool isTime(vector<int>& time, int totalTrips, long long maxTime) {
        long long trips = 0;

        // indiviual time taken by each bus on maxTime to complete a trip
        for(int t : time)
            trips += (maxTime / t);
        // max Trips in min Time is our goal
        return (trips >= totalTrips) ? true : false;
    }
    long long minimumTime(vector<int>& time, int totalTrips) {
        long long st = 1, end = 0, minTime = 0;

        for(int t : time)
            end = max(end, (long long)t);
        
        // worst case => only slow bus do all required trips
        end *= (long long)totalTrips; 
        
        while(st <= end) {
            long long mid = st + (end - st) / 2;
            // searching for the min possible Time
            if(isTime(time,totalTrips,mid)) {
                minTime = mid;
                end = mid - 1; // left search 
            } else
                st = mid + 1; // right search
        }

        return minTime; // Final Result
    }
};