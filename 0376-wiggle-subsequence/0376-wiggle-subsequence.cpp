class Solution {
public:
    int wiggleMaxLength(vector<int>& nums) {
        int len = 1, direction = 0;
        for (int i = 1; i < nums.size(); i++) {
            // E.g. 0 == 0 , 3 == 3 cases (ignore them in the sequence)
            if (nums[i - 1] == nums[i])
                continue;
            // E.g. 4 < 5, 1 < 2 cases , This is an increasing case
            // if the direction coming to it is up or 0 then we add it to sequence
            else if (nums[i - 1] < nums[i] &&
                     (direction == -1 || direction == 0)) {
                len++;
                direction = 1;
            // E.g. 16 > 8, 9 > 2 cases , This is an decreasing case
            // if the direction coming to it is down or 0 then we add it to sequence
            } else if (nums[i - 1] > nums[i] &&
                       (direction == 1 || direction == 0)) {
                len++;
                direction = -1;
            }
        }

        return len; // Final Result
    }
};