class Solution {
public:
    bool canJump(vector<int>& nums) {
        int furthest = 0;

        for(int i = 0; i < nums.size(); i++) {
            // Edge Case (impossible jump)
            if(i > furthest)
                return false;
            // The furthest point we can reach from i
            furthest = max(furthest, i + nums[i]);
        }

        return true; // Final Result
    }
};