class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
        int st = 0, end = arr.size() - 1;

        while(st < end) {
            int mid = st + (end - st) / 2;
            // keep it as it can be a possible answer
            if(arr[mid] > arr[mid+1])
                end = mid;
            // move to right in search for answer
            else // arr[mid] <= arr[mid+1]
                st = mid + 1;
        }

        return st; // Final Result
    }
};