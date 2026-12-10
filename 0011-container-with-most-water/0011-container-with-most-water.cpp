class Solution {
public:
    int maxArea(vector<int>& height) {
        // Edge Case
        if(height.size() == 0)
            return 0;
        
        int maxWater = 0,left = 0, right = height.size() - 1;

        // As maxWater is not stored under one line we wrote left < right
        while(left < right) {
            // maxWater Area depends on minimum height line
            int ht = min(height[left],height[right]);
            // width of conatiner (General formula from math)
            int width = right - left;
            // Area Formula
            int area = ht * width;
            maxWater = max(maxWater,area);
            // moves pointers according to height
            if(ht == height[left])
                left++;
            if(ht == height[right])
                right--;
        }

        return maxWater; // Final Result
    }
};