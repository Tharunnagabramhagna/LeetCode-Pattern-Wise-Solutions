class Solution {
public:
    int maximumSum(vector<int>& arr) {
        // DP-based Kadane's algorithm

        // Step-1 : Initialize all with the first el of Array
        int delSum = arr[0], sum = arr[0], maxSum = arr[0];

        // Step-2 : Start from first el to n size of the array
        for(int i = 1; i < arr.size(); i++) {
            // sum --> sum with current el deletion (prevSum)
            // delSum + arr[i] --> sum with prev el deletion
            delSum = max(sum, delSum + arr[i]);
            // currMax sum logic (Normal sum with no deletions)
            sum = max(arr[i], sum + arr[i]);
            // max sum out of two sums
            int currSum = max(delSum, sum);

            // maxSum logic
            maxSum = max(maxSum, currSum);
        }

        return maxSum; // Final Result
    }
};