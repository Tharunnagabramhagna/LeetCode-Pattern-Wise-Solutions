class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {
        int sum = 0, count = 0;

        // step-1 : Calculate the sum of first k window
        for(int i = 0; i < k; i++)
            sum += arr[i];

        // first check
        // sum / k = threshold => sum = threshold * k
        if(sum >= threshold * k)  
            count++;

        // step-2 : Calculate the sum and check for remaining windows
        for(int i = k; i < arr.size(); i++) {
            sum -= arr[i-k]; // remove left sum
            sum += arr[i]; // add right sum
            // condition check
            if(sum >= threshold * k)
                count++;
        }

        return count; // Final Result
    }
};