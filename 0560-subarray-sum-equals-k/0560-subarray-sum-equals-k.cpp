class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        // subCount => valid sub-arrays count
        int prefixSum = 0, subCount = 0;

        unordered_map<int,int>m; // [prefixSum, frequency]

        m[0] = 1;

        for(int i = 0; i < nums.size(); i++) {
            prefixSum += nums[i];
            /* if this becomes zero (or) already existsing value in map
                then we can say that this is a valid sub-array */
            int prevPrefix = prefixSum - k;
            // if find that means upto that prefixSum el we have the ans
            if(m.count(prevPrefix))
                subCount += m[prevPrefix];
            // frequency for each prefixSum (needed for subCount)    
            m[prefixSum]++;
        }

        return subCount; // Final Result
    }
};