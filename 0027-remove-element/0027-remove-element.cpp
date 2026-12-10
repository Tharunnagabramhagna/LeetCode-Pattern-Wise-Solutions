class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        // Edge Case
        if(nums.size() == 0)
            return 0;

        // i => slow pointer ; j => fast pointer
        
        int j = 0; // to change the val to non-val

        for(int i = 0; i < nums.size(); i++) {
            // required condition
            if(nums[i] != val) {
                nums[j] = nums[i]; // val => non-val
                j++; // for further changes
            }
        }

        return j; // return length
    }
};