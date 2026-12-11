class Solution {
public:
    int maxTurbulenceSize(vector<int>& arr) { // T.C = O(n) ; S.C = O(n)
        // DP Kadane's Algorithm approach

        // step-1 : Initialize the dp vector
        // up --> dp[i][0] --> arr[i] > arr[i-1]
        // down --> dp[i][1] --> arr[i] < arr[i-1]
        int n = arr.size();
        vector<vector<int>> dp(n, vector<int>(2, 1)); // all values are 1
        int maxLen = 1;

        // step-2 : Find the maxLen of a turbulent subarray
        for (int i = 1; i < arr.size(); i++) {
            // up case
            // here, dp[i-1][1] --> previous down state
            if (arr[i] > arr[i - 1]) {
                dp[i][0] = dp[i - 1][1] + 1; // up = down(prev state) + 1
                dp[i][1] = 1;                // down = 1
            } else if (arr[i] < arr[i - 1]) {
                dp[i][1] = dp[i - 1][0] + 1; // down = up(prev state) + 1
                dp[i][0] = 1;                // up = 1
            } else {
                dp[i][0] = 1;
                dp[i][1] = 1;
            }

            maxLen = max({maxLen, dp[i][0], dp[i][1]}); // max(maxLen, up, down)
        }

        // step-3 : Return the Final Result
        return maxLen;
    }
};