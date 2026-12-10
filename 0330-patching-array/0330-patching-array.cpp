class Solution {
public:
    int minPatches(vector<int>& nums, int n) {
        long long x = 0; // to run the loop for long values
        int patches = 0, i = 0;

        // Run the loop until the reachable range is n
        while(x < n) { 
            // add the patches until x reaches n
            if((i == nums.size()) || (i < nums.size() && nums[i] > x + 1)) {
                patches++;
                x = (2 * x + 1); // max range of a patch
            } else
                x += nums[i++]; // increment the range based on nums
        }

        return patches; // Final Result
    }
};