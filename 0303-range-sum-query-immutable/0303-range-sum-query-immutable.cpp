class NumArray {
public:
    vector<int>arr;
    NumArray(vector<int>& nums) {
        // assign arr dummy values
        arr.assign(nums.size(),0);
        arr = nums; // replace the values with nums values
        // calculate the prefix sum of arr
        for(int i = 1; i < arr.size(); i++)
            arr[i] += arr[i-1];
    }
    
    int sumRange(int left, int right) {
        // left = 0 case
        if(left == 0)
            return arr[right]; // E.g. [0,2]
        else // If left != 0 case
            return (arr[right] - arr[left-1]); // E.g. [2,5]
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * int param_1 = obj->sumRange(left,right);
 */