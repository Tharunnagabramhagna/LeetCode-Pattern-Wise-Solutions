class Solution {
    public int maxTurbulenceSize(int[] arr) {
        // up --> arr[i] > arr[i-1]
        // down --> arr[i] < arr[i-1]
        int maxLen = 1, up = 1, down = 1;

        for(int i = 1; i < arr.length; i++) {
            // up case
            if(arr[i] > arr[i-1]) {
                up = down + 1;
                down = 1;
            } else if(arr[i] < arr[i-1]) { // down case
                down = up + 1;
                up = 1;
            } else {
                up = 1;
                down = 1;
            }

            maxLen = Math.max(maxLen,Math.max(up, down));
        }

        return maxLen;
    }
}