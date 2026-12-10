class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        int left = 0, sum = 0, subCount = 0;

        // stores all the possible sums
        unordered_map<int,int> m; // [sum, count]

        m[0] = 1; // demo value to st form 0 idx

        for(int num : nums) {
            sum += num;
            // checks if the sum already existed
            if(m.count(sum - goal))
                subCount += m[sum-goal];
            // increment the count of sum
            m[sum]++;
        }

        return subCount; // Final Result
    }
};