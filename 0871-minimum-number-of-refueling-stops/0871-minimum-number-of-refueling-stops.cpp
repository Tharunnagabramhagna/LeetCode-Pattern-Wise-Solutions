class Solution {
public:
    int minRefuelStops(int target, int startFuel, vector<vector<int>>& stations) {
        int maxReach = startFuel;
        priority_queue<int> maxHeap; // sorts the list from max to min
        int i = 0, stops = 0;

        // run the loop until we reach the target
        while(maxReach < target) {
            // check for reachable stations
            while(i < stations.size() && stations[i][0] <= maxReach) {
                maxHeap.push(stations[i][1]); // push the fuel 
                i++;
            }
            
            // unreachable case
            if(maxHeap.empty())
                return -1;

            // add the fuel of reachable station
            maxReach += maxHeap.top();
            maxHeap.pop();
            stops++; 
        }

        return stops; // Final Result
    }
};