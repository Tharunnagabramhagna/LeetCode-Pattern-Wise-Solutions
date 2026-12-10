class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        // No need of Edge Cases
        int j = 0; // slow pointers
        for(int i = 0; i < nums.size(); i++) { // fast pointers
            if(nums[i] != nums[j]) {
                j++;  // takes to correct pos
                nums[j] = nums[i]; // change the slow one
            }
        }

        return j+1; // return the length upto the needed part
    }
};