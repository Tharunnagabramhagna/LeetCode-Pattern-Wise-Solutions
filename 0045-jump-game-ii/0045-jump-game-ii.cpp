class Solution {
public:
    int jump(vector<int>& nums) {
        int jumps = 0, endPoint = 0, farthest = 0;

        for(int i = 0; i < nums.size() - 1; i++) {
            // Find the reachable range of nums[i]
            farthest = max(farthest, i + nums[i]);
            // Jump if the condition meets
            if(i == endPoint) {
                jumps++; // update jump
                endPoint = farthest; // update new endPoint
            }
        }

        return jumps; // Final Result
    }
};