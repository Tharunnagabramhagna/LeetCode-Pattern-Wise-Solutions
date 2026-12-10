class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int currMax = 1,currMin = 1, oldMin = 1, oldMax = 1;
        int maxProd = INT_MIN;

        for(int val : nums) {
            // calculate the currMax and min values in each index
            currMax = max(val,max(oldMax * val, oldMin * val));
            currMin = min(val, min(oldMin * val, oldMax * val));
            // Compare and find the maxProd
            maxProd = max(maxProd, max(currMax, currMin));
            // Store the oldMax and oldMin values for next iterations
            oldMax = currMax;
            oldMin = currMin;
        }

        return maxProd; // Final Result
    }
};