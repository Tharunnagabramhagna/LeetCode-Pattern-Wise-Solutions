class Solution {
public:
    int maxSum(vector<int>& nums1, vector<int>& nums2) {
        long long sum1 = 0, sum2 = 0, maxScore = 0;

        int i = 0, j = 0; // Two pointers

        while(i < nums1.size() && j < nums2.size()) {
            // Add the smaller value to sum1
            if(nums1[i] < nums2[j])
                sum1 += nums1[i++];
            // Add the smaller value to sum2
            else if(nums1[i] > nums2[j])
                sum2 += nums2[j++];
            else {
                // Add the max value to actual Sum 
                maxScore += max(sum1, sum2);
                // Add the duplicate value too 
                maxScore += nums1[i++];
                j++;
                sum1 = 0;
                sum2 = 0;
            }
        }

        // Add the left-overs
        while(i < nums1.size())
            sum1 += nums1[i++];
        
        while(j < nums2.size())
            sum2 += nums2[j++];
        
        maxScore += max(sum1, sum2);

        return (maxScore) % (int)(1e9 + 7); // Final Result
    }
};