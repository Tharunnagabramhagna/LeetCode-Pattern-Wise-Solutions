class Solution {
public:
    int findMiddleIndex(vector<int>& nums) {
        // same as 724 problem
        int leftSum = 0,totalSum = 0; // prefix and suffix 

        for(int i = 0; i < nums.size(); i++)
            totalSum += nums[i];
        
        for(int i = 0; i < nums.size(); i++) {
            totalSum -= nums[i]; // right sum
            if(leftSum == totalSum)
                return i;
            leftSum += nums[i]; // update leftSum for next iteration
        }

        return -1;
    }
};