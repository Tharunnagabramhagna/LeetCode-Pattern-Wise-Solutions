class Solution {
public:
    bool isSpeed(vector<int>& dist, double hour, long long maxSpeed) {
        double totalTime = 0;
        // calculate the ceil answer upto last before el
        for(int i = 0; i < dist.size() - 1; i++) {
            totalTime += (dist[i] + maxSpeed - 1) / maxSpeed;
            // Early Exit
            if(totalTime > hour)
                return false;
        }
        // calculate normal ans for last el for accurate results
        totalTime += ((double)dist[dist.size() - 1] / maxSpeed);

        return (totalTime <= hour) ? true : false;
    }
    int minSpeedOnTime(vector<int>& dist, double hour) {
        // max value is 10^7 as mentioned
        long long st = 1, end = 10000000, speed = -1;
        
        while(st <= end) {
            long long mid = st + (end - st) / 2;
            if(isSpeed(dist,hour,mid)) {
                speed = mid;
                end = mid - 1; // left search
            } else
                st = mid + 1; // right search
        }

        return (int)speed; // Final Result
    }
};