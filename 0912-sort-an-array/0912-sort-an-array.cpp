class Solution {
public:
    void merge(vector<int>& nums, int st, int mid, int end) {
        vector<int> temp;

        int i = st, j = mid + 1;

        while (i <= mid && j <= end) {
            if (nums[i] <= nums[j])
                temp.push_back(nums[i++]);
            else // nums[i] > nums[j]
                temp.push_back(nums[j++]);
        }

        while (i <= mid)
            temp.push_back(nums[i++]);

        while (j <= end)
            temp.push_back(nums[j++]);

        for (int i = 0; i < temp.size(); i++)
            nums[i + st] = temp[i];
    }
    void mergeSort(vector<int>& nums, int st, int end) {
        // Base Case
        if (st >= end)
            return;
        
        int mid = st + (end - st) / 2;

        mergeSort(nums, st, mid);      // left half
        mergeSort(nums, mid + 1, end); // right half
        merge(nums, st, mid, end);
    }
    vector<int> sortArray(vector<int>& nums) {
        mergeSort(nums, 0, nums.size() - 1);

        return nums;
    }
};