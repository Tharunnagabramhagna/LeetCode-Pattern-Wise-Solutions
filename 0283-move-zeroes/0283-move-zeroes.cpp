class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int j = 0; // slow pointer

        // STep-1 : change the zero to non-zero values
        for(int i = 0; i < nums.size(); i++) { // fast pointer
            if(nums[i] != 0) {
                // j keeps 0 values
                nums[j] = nums[i];
                j++; // updation
            }
        }
        // step-2 : change the remaining non-zeroes to zero
        while(j < nums.size()) {
            nums[j] = 0;
            j++;
        }
    }
};