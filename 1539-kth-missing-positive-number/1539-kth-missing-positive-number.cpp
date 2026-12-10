class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        int st = 0, end = arr.size() - 1;

        while(st <= end) {
            int mid = st + (end - st) / 2;
            // kth element is not found case
            if((arr[mid] - (mid+1)) < k)
                st = mid + 1;
            else // kth (or) greater is found case
                end = mid - 1;
        }

        return st + k; // final answer
    }
};