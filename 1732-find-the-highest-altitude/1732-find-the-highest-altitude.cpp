class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        // prefix is one element bigger than gain
        vector<int>prefix(gain.size()+1,0);
        int maxAlt = 0; // finds max altitude

        for(int i = 0; i < gain.size(); i++) {
            // updates all the values and slove the edge case gain = [5]
            prefix[i+1] += (gain[i] + prefix[i]);
            // update max altitude
            maxAlt = max(maxAlt,prefix[i+1]);
        }

        return maxAlt; // Final Result
    }
};