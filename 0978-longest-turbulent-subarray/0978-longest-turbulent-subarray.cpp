class Solution {
public:
    int maxTurbulenceSize(vector<int>& arr) {
        // up --> arr[i] > arr[i-1] case (up = down + 1)
        // down --> arr[i] < arr[i-1] case (down = up - 1)
        int maxLen = 1, up = 1, down = 1;

        for(int i = 1; i < arr.size(); i++) {
            // tracks the current state of up case
            if(arr[i] > arr[i-1]) {
                up = down + 1;
                down = 1;
            } else if(arr[i] < arr[i-1]) { // tracks the current state of down case
                down = up + 1;
                up = 1;
            } else { // resets the condition for invalid case
                up = 1;
                down = 1;
            }
            // update the len for every iteration - to find longest turbulent subarray
            maxLen = max(maxLen, max(up, down));
        }

        return maxLen; // Final Result
    }
};