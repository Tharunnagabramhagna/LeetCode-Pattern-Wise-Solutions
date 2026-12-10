class Solution {
public:
    // Aggressive Cows Problem
    bool isForce(vector<int>& pos, int m, long long maxForce) {
        long long baskets = 1, lastBallPos = pos[0];

        for(int i = 1; i < pos.size(); i++) {
            if(pos[i] - lastBallPos >= maxForce) {
                baskets++;
                lastBallPos = pos[i];
            }
            // Early Exit (if we found the answer)
            if(baskets == m)
                return true;
        }
        return false;
    }
    int maxDistance(vector<int>& pos, int m) {
        // Step-1 : Sort the array
        sort(pos.begin(),pos.end());

        // Step-2 : initialize the st and end
        // In this question, for 'm' balls we have "m-1" gaps
        // E.g. in example-1 => 3 balls ; gaps = 3-1 = 2
        long long st = 1, end = (pos[pos.size() - 1] - pos[0]) / (m-1);
        long long force = 0;

        // Step-3 : Find the Force
        while(st <= end) {
            long long mid = st + (end - st) / 2;
            // Search for max possible force
            if(isForce(pos,m,mid)) {
                force = mid;
                st = mid + 1; // right search
            } else
                end = mid - 1; // left search
        }

        return (int)force;
    }
};